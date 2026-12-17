// Header Files (alphabetically sorted)
#include <cstdlib>
#include <iostream>

// Standard Namespace
using namespace std;

// Function Prototypes
string getCommand();
void help();
void info();

// Global Variables
bool running = true;

// Main Function
int main()
{
    cout << "= = = = = = = = = =\n";
    cout << "# SKIFF   (v0.1.0)#\n";
    cout << "= = = = = = = = = =\n";

    cout << "Skiff Ready.\n\n";

    cout << "Enter:\n";
    help();

    // Main command loop.
    while (running) {
        string command = getCommand();

        if (command == "q") {
            cout << "Successfully Quit.";
            running = false;
        }
        else if (command == "help") {
            help();
        }
        else if (command == "info") {
            info();
        }
        else {
            cout << "Unknown Command: " << command << " Error\n\n";
        }
    }
}

// Reads a command from the main command interface.
string getCommand()
{
    cout << "> ";

    string command;
    getline(cin, command);

    return command;
}

// Displays commands available from the main interface.
void help()
{
    cout << "'info' for usage info\n";
    cout << "'help' for commands\n";
    cout << "'q' to quit";

    cout << "\n\n";
}

// Displays information about Skiff.
void info()
{
    cout << "SKIFF v0.1.0\n";
    cout << "Lightweight, temporary text storage.\n\n";

    cout << "Skiff is a lightweight temporary text storage program.\n";
    cout << "More functionality will be added in future versions.\n\n";

    cout << "Use 'help' for commands.";

    cout << "\n\n";
}
