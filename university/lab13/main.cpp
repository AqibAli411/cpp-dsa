#include <SFML/Graphics.hpp>
#include <SFML/Window.hpp>
#include <SFML/System.hpp>
#include <iostream>
#include <vector>
#include <mysql.h>
#include <sstream>
#include <iomanip>
#include <string>

using namespace std;

class Database {
    MYSQL* conn;
public:
    Database() {
        conn = mysql_init(0);
        conn = mysql_real_connect(conn, "localhost", "root", "", "mydb", 3306, NULL, 0);
        if (conn) {
            cout << "Database connected successfully!" << endl;
        } else {
            cout << "Database connection failed: " << mysql_error(conn) << endl;
        }
    }

    ~Database() {
        if (conn) mysql_close(conn);
    }

    MYSQL* getConnection() { return conn; }
};

class StudentGUI {
private:
    MYSQL* conn;
    sf::RenderWindow window;
    sf::Font font;

public:
    StudentGUI(MYSQL* dbConn) : conn(dbConn), window(sf::VideoMode(800, 600), "Library Management System") {
        if (!font.loadFromFile("arial.ttf")) {
            cerr << "Failed to load font!" << endl;
        }
    }

    void viewBooks() {
        string query = "SELECT * FROM books WHERE copies > 0;";
        int qstate = mysql_query(conn, query.c_str());
        if (qstate == 0) {
            MYSQL_RES* res = mysql_store_result(conn);
            if (res == nullptr) {
                cout << "No books found or error occurred: " << mysql_error(conn) << endl;
                return;
            }

            vector<string> bookDetails;
            MYSQL_ROW row;
            while ((row = mysql_fetch_row(res))) {
                stringstream ss;
                ss << left << setw(10) << (row[0] ? row[0] : "NULL")
                   << left << setw(30) << (row[1] ? row[1] : "NULL")
                   << left << setw(20) << (row[2] ? row[2] : "NULL")
                   << left << setw(10) << (row[3] ? row[3] : "NULL");
                bookDetails.push_back(ss.str());
            }
            mysql_free_result(res);

            renderBookDetails(bookDetails);
        } else {
            cout << "Failed to retrieve books: " << mysql_error(conn) << endl;
        }
    }

    void renderBookDetails(const vector<string>& bookDetails) {
        while (window.isOpen()) {
            sf::Event event;
            while (window.pollEvent(event)) {
                if (event.type == sf::Event::Closed) {
                    window.close();
                }
            }

            window.clear(sf::Color::White);

            sf::Text header("Book List", font, 24);
            header.setFillColor(sf::Color::Black);
            header.setPosition(300, 20);
            window.draw(header);

            float y = 100.0f;
            for (const auto& detail : bookDetails) {
                sf::Text bookText(detail, font, 18);
                bookText.setFillColor(sf::Color::Black);
                bookText.setPosition(50, y);
                y += 30.0f;
                window.draw(bookText);
            }

            window.display();
        }
    }

    void run() {
        while (window.isOpen()) {
            sf::Event event;
            while (window.pollEvent(event)) {
                if (event.type == sf::Event::Closed) {
                    window.close();
                }
            }

            window.clear(sf::Color::Cyan);

            sf::Text menu("Library Management System", font, 30);
            menu.setFillColor(sf::Color::Black);
            menu.setPosition(200, 50);
            window.draw(menu);

            sf::Text viewBooksText("1. View Books", font, 20);
            viewBooksText.setFillColor(sf::Color::Black);
            viewBooksText.setPosition(50, 150);
            window.draw(viewBooksText);

            window.display();
        }
    }
};

int main() {
    Database db;
    MYSQL* conn = db.getConnection();

    if (!conn) {
        cerr << "Database connection failed!" << endl;
        return -1;
    }

    StudentGUI studentGUI(conn);
    studentGUI.run();

    return 0;
}
