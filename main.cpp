#include <iostream>
#include <fstream>
#include <vector>
#include <sstream>
#include <cstdio>


class Contact{

    private:
        std::string name;
        std::string tel;
        std::string email;


    public:

        // Constructor;
        Contact(std::string n, std::string t, std::string e){
            name = n;
            tel = t;
            email = e;
        }

        // Getters
        std::string getName() const { return name; }
        std::string getTel() const { return tel; }
        std::string getEmail() const { return email; }

};

void addContact(std::vector<Contact> &agenda){
    std::string name, tel, email;

    std::cout << "Enter the name of the contact you want to add" << '\n';
    std::getline(std::cin, name); // Read the full name (including spaces)
    std::cout << "Enter the contact number" << '\n';
    std::getline(std::cin, tel);
    std::cout << "Enter the contact's email" << '\n';
    std::getline(std::cin, email);

    // Create the object and add it to the end of the vector.
    Contact newContact(name, tel, email);
    
    agenda.push_back(newContact);

    std::cout << "Contact added successfully!" << '\n';

}

void listContact(const std::vector<Contact> &agenda){
    if(agenda.empty()){
        std::cout << "\nThe contact list is empty!\n";
    } else {
        // Iterates through the vector displaying each contact.
        std::cout << "\n--- Contact List ---\n";
        for(const auto &c : agenda){
            std::cout << "Name: " << c.getName() << '\n';
            std::cout << "Tel: " << c.getTel() << '\n';
            std::cout << "Email: " << c.getEmail() << '\n';
            std::cout << "----------------------\n";
        }
    }
}

void searchContact(const std::vector<Contact> &agenda){
    std::string searchTerm;
    bool found = false;

    std::cout << "Enter the name of the contact you wish to search for: \n";
    std::getline(std::cin, searchTerm);

    for(const auto &c : agenda){
        if(c.getName() == searchTerm){ // Exact string comparison
            std::cout << "\nContact found\n";
            std::cout << "Name: " << c.getName() << '\n';
            std::cout << "Tel: " << c.getTel() << '\n';

            found = true;
            break; // Stop the loop as soon as it finds
        }
    }

    if(!found) {
        std::cout << "Contact not found." << '\n';
    }
}

void removeContact(std::vector<Contact> &agenda){
    std::string deleteContact;

    std::cout << "Enter the name of the contact you wish to remove: \n";
    std::getline(std::cin, deleteContact);

    // Using an iterator to find and delete an element from the vector
    for(auto it = agenda.begin(); it != agenda.end(); it++){
        if(it->getName() == deleteContact){
            agenda.erase(it);
            std::cout << "Contact removed.\n";
            return;
        }
    }
    std::cout << "Contact not found. No changes made.\n";
}

void saveToFile(const std::vector<Contact> &agenda){
    if(agenda.empty()){
        std::remove("agenda.txt"); // Deletes the file if the list is empty.
        return;
    }

    std::ofstream file("agenda.txt"); // Opens the file for writing (overwrites)

    if(file.is_open()){
        for(const auto &c : agenda){
            // Saves data separated by semicolons (CSV format)
            file << c.getName() << ";" 
                 << c.getTel() << ";" 
                 << c.getEmail() << '\n';
        }
        file.close();
        std::cout << "Data saved to agenda.txt\n";
    } else {
        std::cout << "Error: Could not open file for savind.\n";
    }
}

void loadFromFile(std::vector<Contact> &agenda){
    std::ifstream file("agenda.txt"); // Opens the file for reading
    std::string line;

    if(file.is_open()){
        // Reads the file line by line.
        while(std::getline(file, line)){
            std::stringstream ss(line); // Transform the line into a "mini-stream" of data
            std::string name, tel, email;

            // Extracts each part of the line using ';' as a delimiter.
            std::getline(ss, name, ';');
            std::getline(ss, tel, ';');
            std::getline(ss, email, ';');

            if(!name.empty()){
                Contact temp(name, tel, email);
                agenda.push_back(temp);
            }
        }
        file.close();
        std::cout << "Contacts loaded successfully.\n";
    } else {
        std::cout << "No previous data found. Starting a new list.\n";
    }
}

int main(){

    int choice = 0;
    std::vector <Contact> agenda;

    loadFromFile(agenda); // Loads data on startup.

    while(choice != 5){
        std::cout << "Contact Manager Program" << '\n';
        std::cout << "1. Add contact" << '\n';
        std::cout << "2. List contacts" << '\n';
        std::cout << "3. Search contact" << '\n';
        std::cout << "4. Remove contact" << '\n';
        std::cout << "5. Exit" << '\n';

        std::cin >> choice;
        std::cin.ignore(); // Clears the '\n' from the buffer so the next getline works.

        switch(choice){
            case 1:
                addContact(agenda);
            break;
            case 2:
                listContact(agenda);
            break;
            case 3:
                searchContact(agenda);
            break;
            case 4:
                removeContact(agenda);
            break;
            case 5:
                std::cout << "Closing. . .\n";
            break;
            default:
                std::cout << "Invalid choice, please choose a option (1 - 5)";

        }

    }

    saveToFile(agenda); // Saves the data before closing the program.
    std::cout << "Goodbye!\n";


    return 0;
}