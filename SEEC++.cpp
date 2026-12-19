
// #include <iostream>
// #include <string>
// using namespace std;

// class Car {
// private:
//     string brand;
//     string model;
//     int year;
//     double price;

// public:
//     // Default Constructor
//     Car() {
//         brand = "";
//         model = "";
//         year = 0;
//         price = 0.0;
//     }

//     // Parameterized Constructor
//     Car(string b, string m, int y, double p) {
//         brand = b;
//         model = m;
//         year = y;
//         price = p;
//     }

//     // Destructor
//     ~Car() {
//     }

//     // Display Car Details
//     void displayDetails() const {
//         cout << "Brand: " << brand
//              << " | Model: " << model
//              << " | Year: " << year
//              << " | Price: " << price << endl;
//     }
// };

// int main() {
//     string brand1, model1;
//     int year1;
//     double price1;

//     string brand2, model2;
//     int year2;
//     double price2;

//     // Input Car 1
//     cout << "Enter brand for Car 1: ";
//     cin >> brand1;

//     cout << "Enter model for Car 1: ";
//     cin >> model1;

//     cout << "Enter year for Car 1: ";
//     cin >> year1;

//     cout << "Enter price for Car 1: ";
//     cin >> price1;

//     // Input Car 2
//     cout << "Enter brand for Car 2: ";
//     cin >> brand2;

//     cout << "Enter model for Car 2: ";
//     cin >> model2;

//     cout << "Enter year for Car 2: ";
//     cin >> year2;

//     cout << "Enter price for Car 2: ";
//     cin >> price2;

//     // Create Car objects
//     Car car1(brand1, model1, year1, price1);
//     Car car2(brand2, model2, year2, price2);

//     // Display Car Details
//     cout << endl;
//     cout << "--- Car Details ---" << endl;

//     car1.displayDetails();
//     car2.displayDetails();

//     return 0;
// }
















// #include <iostream>
// using namespace std;

// class BankAccount
// {
// private:
//     double balance;

// public:
//     // Constructor
//     BankAccount(double b)
//     {
//         balance = b;
//     }

//     // Function to display balance
//     void displayBalance()
//     {
//         cout << "Balance: " << balance << endl;
//     }

//     // Operator overloading functions
//     BankAccount operator+(const BankAccount& account)
//     {
//         return BankAccount(balance + account.balance);
//     }

//     bool operator==(const BankAccount& account) const
//     {
//         return balance == account.balance;
//     }
// };

// int main()
// {
//     double balance1, balance2;

//     cout << "Enter balance for Account 1: ";
//     cin >> balance1;

//     cout << "Enter balance for Account 2: ";
//     cin >> balance2;

//     BankAccount account1(balance1);
//     BankAccount account2(balance2);

//     // Add the balances of two accounts
//     BankAccount account3 = account1 + account2;

//     cout << "\nCombined Account Balance:" << endl;
//     account3.displayBalance();

//     // Compare the balances of two accounts
//     if (account1 == account2)
//     {
//         cout << "Both accounts have identical balances." << endl;
//     }
//     else
//     {
//         cout << "The accounts have different balances." << endl;
//     }

//     return 0;
// }






















// #include <iostream>
// #include <string>
// using namespace std;

// class ParkingSlot
// {
// private:
//     int slotNumber;
//     string vehicleNumber;
//     string vehicleType;

// public:
//     // Constructor
//     ParkingSlot()
//     {
//         slotNumber = 0;
//         vehicleNumber = "";
//         vehicleType = "";
//     }

//     // Function to accept vehicle details
//     void setDetails()
//     {
//         cout << "Enter vehicle number: ";
//         cin >> vehicleNumber;

//         cout << "Enter vehicle type: ";
//         cin >> vehicleType;
//     }

//     // Function to set the slot number
//     void setSlotNumber(int number)
//     {
//         slotNumber = number;
//     }

//     // Function to display parking details
//     void displayDetails()
//     {
//         cout << "Slot Number: " << slotNumber << endl;
//         cout << "Vehicle Number: " << vehicleNumber << endl;
//         cout << "Vehicle Type: " << vehicleType << endl;
//     }
// };

// int main()
// {
//     int n;

//     cout << "Enter number of parking slots: ";
//     cin >> n;

//     // Check for invalid number of slots
//     if (n <= 0)
//     {
//         cout << "Invalid number of parking slots." << endl;
//         return 0;
//     }

//     // Dynamically allocate n ParkingSlot objects
//     ParkingSlot *slots = new ParkingSlot[n];

//     // Accept details for each slot
//     for (int i = 0; i < n; i++)
//     {
//         cout << "\nEnter details for slot " << i + 1 << endl;

//         slots[i].setSlotNumber(i + 1);
//         slots[i].setDetails();
//     }

//     // Display details of all slots
//     cout << "\n--- Parking Lot Details ---" << endl;

//     for (int i = 0; i < n; i++)
//     {
//         slots[i].displayDetails();
//         cout << endl;
//     }

//     // Release dynamically allocated memory
//     delete[] slots;
//     slots = nullptr;

//     cout << "Parking memory released successfully." << endl;

//     return 0;
// }
















// #include <iostream>
// #include <string>
// using namespace std;

// class Order
// {
// protected:
//     int orderId;
//     string customerName;
//     double orderAmount;

// public:
//     // Accept common order details
//     void getOrderDetails()
//     {
//         cout << "Enter order ID: ";
//         cin >> orderId;

//         cout << "Enter customer name: ";
//         getline(cin >> ws, customerName);

//         cout << "Enter order amount: ";
//         cin >> orderAmount;
//     }

//     // Display common order details
//     void displayOrderDetails()
//     {
//         cout << "Order ID: " << orderId << endl;
//         cout << "Customer Name: " << customerName << endl;
//         cout << "Order Amount: " << orderAmount << endl;
//     }
// };

// class ExpressOrder : public Order
// {
// private:
//     double deliveryCharges;

// public:
//     void getExpressOrderDetails()
//     {
//         getOrderDetails();

//         cout << "Enter express delivery charges: ";
//         cin >> deliveryCharges;
//     }

//     void displayExpressOrderBill()
//     {
//         displayOrderDetails();

//         cout << "Delivery Charges: " << deliveryCharges << endl;
//         cout << "Total Amount: "
//              << orderAmount + deliveryCharges << endl;
//     }
// };

// class StandardOrder : public Order
// {
// private:
//     double deliveryCharges;

// public:
//     void getStandardOrderDetails()
//     {
//         getOrderDetails();

//         cout << "Enter standard delivery charges: ";
//         cin >> deliveryCharges;
//     }

//     void displayStandardOrderBill()
//     {
//         displayOrderDetails();

//         cout << "Delivery Charges: " << deliveryCharges << endl;
//         cout << "Total Amount: "
//              << orderAmount + deliveryCharges << endl;
//     }
// };

// int main()
// {
//     ExpressOrder express;
//     StandardOrder standard;

//     cout << "--- Express Order Details ---" << endl;
//     express.getExpressOrderDetails();

//     cout << "\n--- Express Order Bill ---" << endl;
//     express.displayExpressOrderBill();

//     cout << "\n--- Standard Order Details ---" << endl;
//     standard.getStandardOrderDetails();

//     cout << "\n--- Standard Order Bill ---" << endl;
//     standard.displayStandardOrderBill();

//     return 0;
// }
























// #include <iostream>
// using namespace std;

// class Vehicle
// {
// public:
//     virtual void calculateRent()
//     {
//     }
// };

// class Car : public Vehicle
// {
// private:
//     double dailyRate;
//     int days;

// public:
//     void getDetails()
//     {
//         cout << "Enter car rental rate per day: ";
//         cin >> dailyRate;

//         cout << "Enter number of rental days: ";
//         cin >> days;
//     }

//     void calculateRent() override
//     {
//         cout << "Car Rental Charge: " << dailyRate * days << endl;
//     }
// };

// class Bike : public Vehicle
// {
// private:
//     double dailyRate;
//     int days;

// public:
//     void getDetails()
//     {
//         cout << "Enter bike rental rate per day: ";
//         cin >> dailyRate;

//         cout << "Enter number of rental days: ";
//         cin >> days;
//     }

//     void calculateRent() override
//     {
//         cout << "Bike Rental Charge: " << dailyRate * days << endl;
//     }
// };

// class Bus : public Vehicle
// {
// private:
//     double dailyRate;
//     int days;

// public:
//     void getDetails()
//     {
//         cout << "Enter bus rental rate per day: ";
//         cin >> dailyRate;

//         cout << "Enter number of rental days: ";
//         cin >> days;
//     }

//     void calculateRent() override
//     {
//         cout << "Bus Rental Charge: " << dailyRate * days << endl;
//     }
// };

// int main()
// {
//     Car car;
//     Bike bike;
//     Bus bus;
//     Vehicle *ptr;

//     cout << "--- Car Details ---" << endl;
//     car.getDetails();

//     cout << "\n--- Bike Details ---" << endl;
//     bike.getDetails();

//     cout << "\n--- Bus Details ---" << endl;
//     bus.getDetails();

//     cout << "\n--- Rental Summary ---" << endl;

//     ptr = &car;
//     ptr->calculateRent();

//     ptr = &bike;
//     ptr->calculateRent();

//     ptr = &bus;
//     ptr->calculateRent();

//     return 0;
// }






















// #include <iostream>
// #include <string>
// using namespace std;

// class FoodOrder
// {
// protected:
//     int orderNumber;
//     string customerName;
//     double amount;

// public:
//     FoodOrder(int number, string name, double cost)
//     {
//         orderNumber = number;
//         customerName = name;
//         amount = cost;
//     }

//     virtual void displayOrderDetails()
//     {
//         cout << "Order Number: " << orderNumber << endl;
//         cout << "Customer Name: " << customerName << endl;
//         cout << "Order Amount: " << amount << endl;
//     }

//     virtual ~FoodOrder() = default;
// };

// class RegularOrder : public FoodOrder
// {
// public:
//     RegularOrder(int number, string name, double cost)
//         : FoodOrder(number, name, cost) {}

//     void displayOrderDetails() override
//     {
//         cout << "Order Type: Regular Order" << endl;
//         FoodOrder::displayOrderDetails();
//     }
// };

// class ExpressOrder : public FoodOrder
// {
// public:
//     ExpressOrder(int number, string name, double cost)
//         : FoodOrder(number, name, cost) {}

//     void displayOrderDetails() override
//     {
//         cout << "Order Type: Express Order" << endl;
//         FoodOrder::displayOrderDetails();
//     }
// };

// class PremiumOrder : public FoodOrder
// {
// public:
//     PremiumOrder(int number, string name, double cost)
//         : FoodOrder(number, name, cost) {}

//     void displayOrderDetails() override
//     {
//         cout << "Order Type: Premium Order" << endl;
//         FoodOrder::displayOrderDetails();
//     }
// };

// int main()
// {
//     int n1, n2, n3;
//     string name1, name2, name3;
//     double a1, a2, a3;

//     cout << "Enter Regular Order Number, Customer Name and Amount: ";
//     cin >> n1 >> name1 >> a1;

//     cout << "Enter Express Order Number, Customer Name and Amount: ";
//     cin >> n2 >> name2 >> a2;

//     cout << "Enter Premium Order Number, Customer Name and Amount: ";
//     cin >> n3 >> name3 >> a3;

//     RegularOrder r(n1, name1, a1);
//     ExpressOrder e(n2, name2, a2);
//     PremiumOrder p(n3, name3, a3);

//     FoodOrder* orders[3] = {&r, &e, &p};

//     cout << "\n--- Food Order Details ---" << endl;

//     for (int i = 0; i < 3; i++)
//     {
//         orders[i]->displayOrderDetails();

//         if (i < 2)
//             cout << endl;
//     }

//     return 0;
// }






























// #include <iostream>
// #include <string>
// // #include <limits>
// using namespace std;

// class TravelPackage
// {
// protected:
//     int packageId;
//     string travelerName;
//     double baseCost;

// public:
//     void getPackageDetails()
//     {
//         cout << "Enter package ID: ";
//         cin >> packageId;

//         // cin.ignore(numeric_limits<streamsize>::max(), '\n');

//         cout << "Enter traveler name: ";
//         getline(cin >> ws , travelerName);

//         cout << "Enter base cost: ";
//         cin >> baseCost;
//     }

//     void displayPackageDetails()
//     {
//         cout << "Package ID: " << packageId << endl;
//         cout << "Traveler Name: " << travelerName << endl;
//         cout << "Base Cost: " << baseCost << endl;
//     }

//     virtual double calculatePackageCost() = 0;
// };

// class DomesticPackage : public TravelPackage
// {
// private:
//     double transportCharges;

// public:
//     void getDomesticDetails()
//     {
//         getPackageDetails();

//         cout << "Enter transportation charges: ";
//         cin >> transportCharges;
//     }

//     double calculatePackageCost() override
//     {
//         return baseCost + transportCharges;
//     }

//     void displayDomesticBill(double total)
//     {
//         displayPackageDetails();
//         cout << "Transportation Charges: " << transportCharges << endl;
//         cout << "Total Package Cost: " << total << endl;
//     }
// };

// class InternationalPackage : public TravelPackage
// {
// private:
//     double visaCharges;

// public:
//     void getInternationalDetails()
//     {
//         getPackageDetails();

//         cout << "Enter visa charges: ";
//         cin >> visaCharges;
//     }

//     double calculatePackageCost() override
//     {
//         return baseCost + visaCharges;
//     }

//     void displayInternationalBill(double total)
//     {
//         displayPackageDetails();
//         cout << "Visa Charges: " << visaCharges << endl;
//         cout << "Total Package Cost: " << total << endl;
//     }
// };

// class AdventurePackage : public TravelPackage
// {
// private:
//     double activityCharges;

// public:
//     void getAdventureDetails()
//     {
//         getPackageDetails();

//         cout << "Enter activity charges: ";
//         cin >> activityCharges;
//     }

//     double calculatePackageCost() override
//     {
//         return baseCost + activityCharges;
//     }

//     void displayAdventureBill(double total)
//     {
//         displayPackageDetails();
//         cout << "Activity Charges: " << activityCharges << endl;
//         cout << "Total Package Cost: " << total << endl;
//     }
// };

// int main()
// {
//     DomesticPackage domestic;
//     InternationalPackage international;
//     AdventurePackage adventure;

//     TravelPackage *ptr;

//     cout << "--- Domestic Package Details ---" << endl;
//     domestic.getDomesticDetails();

//     ptr = &domestic;
//     cout << "\n--- Domestic Package Bill ---" << endl;
//     domestic.displayDomesticBill(ptr->calculatePackageCost());

//     cout << "\n--- International Package Details ---" << endl;
//     international.getInternationalDetails();

//     ptr = &international;
//     cout << "\n--- International Package Bill ---" << endl;
//     international.displayInternationalBill(ptr->calculatePackageCost());

//     cout << "\n--- Adventure Package Details ---" << endl;
//     adventure.getAdventureDetails();

//     ptr = &adventure;
//     cout << "\n--- Adventure Package Bill ---" << endl;
//     adventure.displayAdventureBill(ptr->calculatePackageCost());

//     return 0;
// }





























#include <iostream>
using namespace std;

class Ticket
{
    int showID, totalSeats, bookedSeats;

public:
    void read()
    {
        cout << "Enter Show ID: ";
        cin >> showID;

        cout << "Enter Total Seats: ";
        cin >> totalSeats;

        bookedSeats = 0;
    }

    int getID()
    {
        return showID;
    }

    void book(int n)
    {
        if (n > totalSeats - bookedSeats)
            throw "Seats not available";

        bookedSeats += n;
        cout << "Booking successful" << endl;
    }

    void cancel(int n)
    {
        if (n > bookedSeats)
            throw "Seats not booked";

        bookedSeats -= n;
        cout << "Cancellation successful" << endl;
    }

    void display()
    {
        cout << "Show ID: " << showID
             << "\nTotal Seats: " << totalSeats
             << "\nBooked Seats: " << bookedSeats
             << "\nAvailable Seats: " << totalSeats - bookedSeats << endl;
    }
};

int main()
{
    Ticket t[10];

    int n, id, seats, choice, i, found;

    cout << "Enter number of shows: ";
    cin >> n;

    for (i = 0; i < n; i++)
        t[i].read();

    do
    {
        cout << "\n1.Book 2.Cancel 3.Search 4.Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        try
        {
            if (choice >= 1 && choice <= 3)
            {
                cout << "Enter Show ID: ";
                cin >> id;

                found = -1;

                for (i = 0; i < n; i++)
                {
                    if (t[i].getID() == id)
                    {
                        found = i;
                        break;
                    }
                }

                if (found == -1)
                    throw "Show ID not found";

                if (choice == 1)
                {
                    cout << "Enter seats to book: ";
                    cin >> seats;
                    t[found].book(seats);
                }
                else if (choice == 2)
                {
                    cout << "Enter seats to cancel: ";
                    cin >> seats;
                    t[found].cancel(seats);
                }
                else
                    t[found].display();
            }
            else if (choice != 4)
                cout << "Invalid choice";
        }
        catch (const char *msg)
        {
            cout << "Exception: " << msg << endl;
        }

    } while (choice != 4);

    return 0;
}






