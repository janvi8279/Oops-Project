#include <iostream>
#include <iomanip>
using namespace std;

// Reservation Class
class Reservation {
public:
    int tableNo, slot, people;
    string name;

    void reserve(int t, int s, int p, string n) {
        if (t < 1 || t > 5 || s < 1 || s > 3 || p <= 0)
            throw "Invalid booking details!";

        tableNo = t;
        slot = s;
        people = p;
        name = n;
    }

    void display() {
        cout << "\nTable: " << tableNo;
        cout << "\nCustomer: " << name;
        cout << "\nTime Slot: " << slot;
        cout << "\nPeople: " << people << endl;
    }
};

// Bill Class
class Bill {
    double amount;

public:
    Bill() {
        amount = 0;
    }

    Bill(double a) {
        amount = a;
    }

    // This Pointer
    Bill& addItem(double price) {
        if (price < 0)
            throw "Invalid price!";

        this->amount += price;
        return *this;
    }

    // Merge Two Bills
    Bill operator+(Bill b) {
        return Bill(amount + b.amount);
    }

    // Split Bill
    double operator/(int people) {
        if (people <= 0)
            throw "Invalid number of people!";

        return (amount * 1.05) / people;
    }

    void display() {
        cout << fixed << setprecision(2);
        cout << "\nBill Amount: Rs. " << amount;
        cout << "\nService Charge: 5%";
        cout << "\nTotal Bill: Rs. " << amount * 1.05 << endl;
    }
};

// Restaurant Manager Class
class RestaurantManager {
    Reservation r[20];
    int count;

public:
    RestaurantManager() {
        count = 0;
    }

    void bookTable(int t, int s, int p, string n) {
        if (count >= 20)
            throw "Reservation limit reached!";

        // Check duplicate booking
        for (int i = 0; i < count; i++) {
            if (r[i].tableNo == t && r[i].slot == s)
                throw "Table already reserved!";
        }

        r[count].reserve(t, s, p, n);
        count++;

        cout << "\nTable Reserved Successfully!\n";
    }

    void showReservations() {
        if (count == 0) {
            cout << "\nNo reservations found!\n";
            return;
        }

        for (int i = 0; i < count; i++)
            r[i].display();
    }
};

// Main Function
int main() {
    RestaurantManager restaurant;
    Bill bill1, bill2;

    int choice;

    do {
        cout << "\n===== RESTAURANT MANAGEMENT =====";
        cout << "\n1. Reserve Table";
        cout << "\n2. Show Reservations";
        cout << "\n3. Add Bill Items";
        cout << "\n4. Display Bill";
        cout << "\n5. Split Bill";
        cout << "\n6. Merge Bills";
        cout << "\n7. Exit";

        cout << "\nEnter Choice: ";
        cin >> choice;

        try {
            switch (choice) {

            case 1: {
                int t, s, p;
                string n;

                cout << "Enter Table Number (1-5): ";
                cin >> t;

                cout << "Enter Time Slot (1-3): ";
                cin >> s;

                cout << "Enter People: ";
                cin >> p;

                cout << "Enter Name: ";
                cin >> n;

                restaurant.bookTable(t, s, p, n);
                break;
            }

            case 2:
                restaurant.showReservations();
                break;

            case 3: {
                double price;

                cout << "Enter Item Price: ";
                cin >> price;

                bill1.addItem(price);
                cout << "Item Added Successfully!\n";
                break;
            }

            case 4:
                bill1.display();
                break;

            case 5: {
                int people;

                cout << "Enter Number of People: ";
                cin >> people;

                cout << "Each Person Pays: Rs. "
                     << bill1 / people << endl;
                break;
            }

            case 6: {
                double amount;

                cout << "Enter Second Bill Amount: ";
                cin >> amount;

                if (amount < 0)
                    throw "Invalid bill amount!";

                bill2 = Bill(amount);
                Bill total = bill1 + bill2;

                cout << "\nMerged Bill:";
                total.display();
                break;
            }

            case 7:
                cout << "\nThank You!\n";
                break;

            default:
                cout << "\nInvalid Choice!\n";
            }
        }
        catch (const char* error) {
            cout << "\nError: " << error << endl;
        }

    } while (choice != 7);

    return 0;
}
