#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

class Flight {
public:
    string flightNo, source, destination, date;
    int seatsAvailable;
    float price;

    Flight(string f, string s, string d, string dt, int seats, float p)
        : flightNo(f), source(s), destination(d), date(dt), seatsAvailable(seats), price(p) {}

    void show() const {
        cout << flightNo << " | " << source << " -> " << destination
             << " | Date: " << date << " | Seats: " << seatsAvailable
             << " | ₹" << price << endl;
    }
};

class User {
protected:
    string name;

public:
    User(string n) : name(n) {}
    virtual void menu() = 0;
};

class Passenger : public User {
    vector<string> bookings;
    vector<Flight>& flights;

public:
    Passenger(string n, vector<Flight>& f) : User(n), flights(f) {}

    void bookFlight() {
        string fno;
        cout << "Enter Flight No to book: ";
        cin >> fno;
        for (auto& f : flights) {
            if (f.flightNo == fno && f.seatsAvailable > 0) {
                f.seatsAvailable--;
                bookings.push_back(fno);
                cout << "✅ Ticket booked for " << fno << endl;
                return;
            }
        }
        cout << "❌ Flight not found or full.\n";
    }

    void cancelFlight() {
        string fno;
        cout << "Enter Flight No to cancel: ";
        cin >> fno;
        for (size_t i = 0; i < bookings.size(); i++) {
            if (bookings[i] == fno) {
                bookings.erase(bookings.begin() + i);
                for (auto& f : flights) {
                    if (f.flightNo == fno) f.seatsAvailable++;
                }
                cout << "✅ Booking cancelled for " << fno << endl;
                return;
            }
        }
        cout << "❌ Booking not found.\n";
    }

    void viewBookings() {
        cout << "📄 Your Bookings:\n";
        for (auto& b : bookings) cout << "- " << b << endl;
    }

    void menu() override {
        int choice;
        while (true) {
            cout << "\n=== ✈️ Passenger Menu ===\n";
            cout << "1. View Flights\n2. Book Flight\n3. Cancel Flight\n4. My Bookings\n5. Exit\n";
            cout << "Enter choice: ";
            cin >> choice;

            switch (choice) {
                case 1:
                    for (auto& f : flights) f.show();
                    break;
                case 2:
                    bookFlight();
                    break;
                case 3:
                    cancelFlight();
                    break;
                case 4:
                    viewBookings();
                    break;
                case 5:
                    return;
            }
        }
    }
};

class Admin : public User {
    vector<Flight>& flights;

public:
    Admin(string n, vector<Flight>& f) : User(n), flights(f) {}

    void addFlight() {
        string fno, src, dst, dt;
        int seats;
        float price;
        cout << "Enter Flight No, Source, Destination, Date, Seats, Price:\n";
        cin >> fno >> src >> dst >> dt >> seats >> price;
        flights.emplace_back(fno, src, dst, dt, seats, price);
        cout << "✅ Flight Added.\n";
    }

    void menu() override {
        int choice;
        while (true) {
            cout << "\n=== 🛫 Admin Menu ===\n";
            cout << "1. View Flights\n2. Add Flight\n3. Exit\n";
            cout << "Enter choice: ";
            cin >> choice;

            switch (choice) {
                case 1:
                    for (auto& f : flights) f.show();
                    break;
                case 2:
                    addFlight();
                    break;
                case 3:
                    return;
            }
        }
    }
};

int main() {
    vector<Flight> flights = {
        Flight("AI101", "Mumbai", "Delhi", "2025-08-10", 5, 4500),
        Flight("AI102", "Pune", "Bangalore", "2025-08-11", 4, 3800)
    };

    cout << "Login as:\n1. Admin\n2. Passenger\nEnter choice: ";
    int role;
    cin >> role;

    if (role == 1) {
        Admin a("Admin", flights);
        a.menu();
    } else {
        Passenger p("User", flights);
        p.menu();
    }

    return 0;
}
