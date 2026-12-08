#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    const double TAX_RATE = 0.06;
    const int maxItems = 5;
    string items[maxItems] = {};
    double prices[maxItems] = {0.0};
    int numItems = 0;
    int choice = 0;

    while (choice != 3)
    {
        cout << endl << "    Menu Price Calculator" << endl;
        cout << "1. Set Menu Items and Prices" << endl;
        cout << "2. Take an Order" << endl;
        cout << "3. Quit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            cout << "How many menu items (1 to " << maxItems << ")? ";
            cin >> numItems;

            if (numItems < 1 || numItems > maxItems)
            {
                cout << "Invalid number of items (must be 1 to " << maxItems << ")." << endl;
                numItems = 0;
            }
            else
            {
                for (int num = 0; num < numItems; num++)
                {
                    cout << "Item " << num + 1 << " name: "; // The item name has to be one word or else it doesn't work :(
                    cin >> items[num];

                    cout << "Item " << num + 1 << " price: $";
                    cin >> prices[num];

                    if (prices[num] < 0)
                    {
                        cout << "Price cannot be negative. Setting to $0.00." << endl;
                        prices[num] = 0.0;
                    }
                }
                cout << "Menu saved!" << endl;
            }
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

                    if (itemChoice >= 1 && itemChoice <= numItems)
                    {
                        int quantity = 0;
                        cout << "Enter quantity: ";
                        cin >> quantity;

                        if (quantity > 0)
                        {
                            subtotal += prices[itemChoice - 1] * quantity;
                            cout << "Added to order!" << endl;
                        }
                        else
                        {
                            cout << "Quantity must be greater than 0." << endl;
                        }
                    }
                    else if (itemChoice != 0)
                    {
                        cout << "Invalid item number." << endl;
                    }
                }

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
