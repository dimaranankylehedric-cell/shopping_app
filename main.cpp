    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/"#include <iostream>
#include <vector>
#include <iomanip>
#include <iostream>
    using namespace std;

struct Item {
    string name;
    double price;
};

struct Order {
    Item item;
    int quantity;
};

int main() {
    vector<Item> menu = {
        {"Matcha", 95},
        {"Cookies", 29},
        {"Brownies", 15},
        {"Churros", 59}
    };

    vector<Order> cart;
    int choice, qty;

    while (true) {
        cout << "\n===== MENU =====\n";
        for (int i = 0; i < menu.size(); i++) {
            cout << i + 1 << ". " << menu[i].name
                 << " - " << menu[i].price << " pesos" << endl;
        }
        cout << "0. Checkout\n";

        cout << "\nEnter item number: ";
        cin >> choice;

        if (choice == 0) break;
        if (choice < 1 || choice > menu.size()) {
            cout << "Invalid choice.\n";
            continue;
        }

        cout << "Enter quantity: ";
        cin >> qty;

        cart.push_back({menu[choice - 1], qty});
        cout << "Added to cart!\n";
    }

    // Checkout
    cout << "\n===== RECEIPT =====\n";
    double total = 0;

    for (auto &order : cart) {
        double cost = order.item.price * order.quantity;
        cout << order.item.name << " x" << order.quantity
             << " = " << cost << " pesos\n";
        total += cost;
    }

    cout << "--------------------\n";
    cout << "Total: " << total << " pesos\n";
    cout << "Thank you for your order!\n";

    return 0;
}