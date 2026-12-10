#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    // Initialize all variables
    const double TAX_RATE = 0.06;
    const int maxItems = 5;
    string items[maxItems] = {};
    double prices[maxItems] = {0.0};
    int numItems = 0;
    int choice = 0;


    
    while (choice != 3)
    {
        // Show the Menu
        cout << endl << "    Menu Price Calculator" << endl;
        cout << "1. Set Menu Items and Prices" << endl;
        cout << "2. Take an Order" << endl;
        cout << "3. Quit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        // Check if menu choice is valid
        while (!cin || choice < 1 || choice > 3)
        {
            if (cin.eof())
                return 0;

            cin.clear();
            cin.ignore(1000, '\n');

            cout << "Invalid choice. Enter 1, 2, or 3: ";
            cin >> choice;
        }

        if (choice == 1)
        {
            cout << "How many menu items (1 to " << maxItems << ")? ";
            cin >> numItems;

            // Check if number of items is valid
            while (!cin || numItems < 1 || numItems > maxItems)
            {
                if (cin.eof())
                    return 0;

                cin.clear();
                cin.ignore(1000, '\n');

                cout << "Invalid number of items (must be 1 to " << maxItems << ")." << endl;
                cout << "Enter number of items: ";
                cin >> numItems;
            }

            for (int num = 0; num < numItems; num++)
            {
                cout << "Item " << num + 1 << " name: "; // The item name has to be one word or else it doesn't work :(
                cin >> items[num];

                // Check if item name is valid
                while (!cin || !isalpha(static_cast<unsigned char>(items[num][0])))
                {
                    if (cin.eof())
                        return 0;

                    cin.clear();
                    cin.ignore(1000, '\n');

                    cout << "Invalid name. Enter a valid item name: ";
                    cin >> items[num];
                }

                cout << "Item " << num + 1 << " price: $";
                cin >> prices[num];

                // Check if price is valid
                while (!cin || prices[num] < 0)
                {
                    if (cin.eof())
                        return 0;

                    cin.clear();
                    cin.ignore(1000, '\n');

                    cout << "Invalid price. Enter a positive price or zero." << endl;
                    cout << "Enter price again: $";
                    cin >> prices[num];
                }
            }
            cout << "Menu saved!" << endl;
        }
        else if (choice == 2)
        {
            if (numItems == 0)
            {
                cout << "Please set menu items and prices first (Option 1)." << endl;
            }
            else
            {
                double subtotal = 0.0;
                int itemChoice = -1;

                cout << endl << "    Menu" << endl;
                cout << fixed << setprecision(2);

                for (int num = 0; num < numItems; num++)
                {
                    cout << num + 1 << ". " << items[num] << "  $" << prices[num] << endl;
                }

                while (itemChoice != 0)
                {
                    cout << "Enter item number to add (0 to finish): ";
                    cin >> itemChoice;

                    // Check if item number is valid
                    while (!cin || itemChoice < 0 || itemChoice > numItems)
                    {
                        if (cin.eof())
                            return 0;

                        cin.clear();
                        cin.ignore(1000, '\n');

                        cout << "Invalid item number." << endl;
                        cout << "Enter item number again: ";
                        cin >> itemChoice;
                    }

                    if (itemChoice >= 1 && itemChoice <= numItems)
                    {
                        int quantity = 0;
                        cout << "Enter quantity: ";
                        cin >> quantity;

                        // Check if quantity is valid
                        while (!cin || quantity <= 0)
                        {
                            if (cin.eof())
                                return 0;

                            cin.clear();
                            cin.ignore(1000, '\n');

                            cout << "Quantity must be a whole number greater than 0." << endl;
                            cout << "Enter quantity again: ";
                            cin >> quantity;
                        }

                        subtotal += prices[itemChoice - 1] * quantity;
                        cout << "Added to order!" << endl;
                    }
                }
                // Calculate the total cost before and after tax
                double tax = subtotal * TAX_RATE;
                double total = subtotal + tax;

                cout << endl << "    Total " << endl;
                cout << "Subtotal: $" << subtotal << endl;
                cout << "Tax (6%): $" << tax << endl;
                cout << "Total:    $" << total << endl;
            }
        }
        else if (choice == 3)
        {
            cout << "Goodbye!" << endl;
        }
        else
        {
            cout << "Invalid choice. Enter 1, 2, or 3." << endl;
        }
    }

    return 0;
}
