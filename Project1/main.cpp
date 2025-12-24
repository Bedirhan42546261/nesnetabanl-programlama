#include <iostream>
#include <cstring>

#include "Customer.h"
#include "Restaurant.h"
#include "FoodItem.h"
#include "DrinkItem.h"
#include "Order.h"

// ================= GLOBAL =================

Customer* customers[10];
int customerCount = 0;

Restaurant* restaurants[3];

// ================= GÜVENLİ INPUT =================

int safeIntInput(int min, int max) {
    int x;
    while (true) {
        std::cin >> x;
        if (!std::cin.fail() && x >= min && x <= max)
            return x;

        std::cin.clear();
        std::cin.ignore(1000, '\n');
        std::cout << "Yanlis secim! (" << min << "-" << max << ") arasi giriniz: ";
    }
}

// ================= LOGIN =================

Customer* customerLogin() {
    char u[50], p[50];
    std::cout << "Username: ";
    std::cin >> u;
    std::cout << "Password: ";
    std::cin >> p;

    for (int i = 0; i < customerCount; i++) {
        if (strcmp(customers[i]->getUsername(), u) == 0 &&
            strcmp(customers[i]->getPassword(), p) == 0) {
            return customers[i];
        }
    }
    return nullptr;
}

bool managerLogin() {
    char u[50], p[50];
    std::cout << "Admin Username: ";
    std::cin >> u;
    std::cout << "Admin Password: ";
    std::cin >> p;

    return strcmp(u, "admin") == 0 && strcmp(p, "123") == 0;
}

// ================= CUSTOMER MENU =================

void customerMenu(Customer* customer) {
    int choice;

    do {
        std::cout << "\n=== MUSTERI MENU ===\n";
        std::cout << "1 - Restoranlari Listele\n";
        std::cout << "2 - Siparislerimi Gor\n";
        std::cout << "0 - Cikis\n";
        std::cout << "Secim: ";

        choice = safeIntInput(0, 2);

        if (choice == 1) {
            std::cout << "\n=== RESTORANLAR ===\n";
            for (int i = 0; i < 3; i++)
                std::cout << i + 1 << " - " << restaurants[i]->getName() << "\n";

            std::cout << "Restoran sec (1-3, 0 geri): ";
            int r = safeIntInput(0, 3);
            if (r == 0) continue;

            Restaurant* res = restaurants[r - 1];

            int menuChoice;
            do {
                std::cout << "\n=== MENU (" << res->getName() << ") ===\n";
                res->displayMenu();
                std::cout << "1 - Siparis Ver\n";
                std::cout << "0 - Geri\n";
                std::cout << "Secim: ";
                menuChoice = safeIntInput(0, 1);

                if (menuChoice == 1) {
                    Order* order = new Order();
                    int id;

                    std::cout << "Urun ID gir (0 bitir): ";
                    while (true) {
                        std::cin >> id;
                        if (id == 0) break;

                        MenuItem* item = res->findMenuItemById(id);
                        if (item) {
                            order->addItem(item);
                            std::cout << "Urun eklendi.\n";
                        }
                        else {
                            std::cout << "Urun bulunamadi.\n";
                        }
                    }

                    res->addOrder(order);
                    customer->addOrder(order);
                    std::cout << "Siparis alindi.\n";
                }

            } while (menuChoice != 0);
        }

        else if (choice == 2) {
            customer->listOrders();
        }

    } while (choice != 0);
}

// ================= MANAGER MENU =================

void managerMenu() {
    int choice;

    do {
        std::cout << "\n=== YONETICI MENU ===\n";
        std::cout << "1 - Menuye Urun Ekle\n";
        std::cout << "2 - Menuden Urun Sil\n";
        std::cout << "3 - Iptal Taleplerini Gor\n";
        std::cout << "4 - Iptal Onayla\n";
        std::cout << "0 - Cikis\n";
        std::cout << "Secim: ";

        choice = safeIntInput(0, 4);

        if (choice == 1) {
            int r;
            std::cout << "Restoran (1-3): ";
            r = safeIntInput(1, 3);

            char name[50];
            int price, cal, prep;
            std::cout << "Urun adi: ";
            std::cin >> name;
            std::cout << "Fiyat: ";
            std::cin >> price;
            std::cout << "Kalori: ";
            std::cin >> cal;
            std::cout << "Hazirlanma (dk): ";
            std::cin >> prep;

            restaurants[r - 1]->addMenuItem(
                new FoodItem(name, price, cal, prep)
            );
        }

        else if (choice == 2) {
            int r, id;
            std::cout << "Restoran (1-3): ";
            r = safeIntInput(1, 3);
            std::cout << "Urun ID: ";
            std::cin >> id;
            restaurants[r - 1]->removeMenuItem(id);
        }

        else if (choice == 3) {
            for (int i = 0; i < 3; i++)
                restaurants[i]->listCancelRequests();
        }

        else if (choice == 4) {
            int r, oid;
            std::cout << "Restoran (1-3): ";
            r = safeIntInput(1, 3);
            std::cout << "Order ID: ";
            std::cin >> oid;
            restaurants[r - 1]->approveCancel(oid);
        }

    } while (choice != 0);
}

// ================= MAIN =================

int main() {

    restaurants[0] = new Restaurant(1, "Lezzet Duragi");
    restaurants[1] = new Restaurant(2, "Burger House");
    restaurants[2] = new Restaurant(3, "Sushi Express");

    restaurants[0]->addMenuItem(new FoodItem("Pizza", 120, 800, 15));
    restaurants[0]->addMenuItem(new DrinkItem("Cola", 30, true, 5));
    restaurants[2]->addMenuItem(new FoodItem("Sushi", 200, 400, 25));

    int choice;

    do {
        std::cout << "\n=== ANA MENU ===\n";
        std::cout << "1 - Musteri Kayit\n";
        std::cout << "2 - Musteri Giris\n";
        std::cout << "3 - Yonetici Giris\n";
        std::cout << "0 - Cikis\n";
        std::cout << "Secim: ";

        choice = safeIntInput(0, 3);

        if (choice == 1) {
            char u[50], p[50], e[50], a[50], ph[20];
            std::cout << "Username: "; std::cin >> u;
            std::cout << "Password: "; std::cin >> p;
            std::cout << "Email: "; std::cin >> e;
            std::cout << "Address: "; std::cin >> a;
            std::cout << "Phone: "; std::cin >> ph;

            customers[customerCount++] = new Customer(u, p, e, a, ph);
            std::cout << "Kayit basarili.\n";
        }

        else if (choice == 2) {
            Customer* c = customerLogin();
            if (c) customerMenu(c);
            else std::cout << "Giris basarisiz.\n";
        }

        else if (choice == 3) {
            if (managerLogin()) managerMenu();
            else std::cout << "Yetkisiz giris.\n";
        }

    } while (choice != 0);

    return 0;
}
