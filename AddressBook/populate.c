#include "contact.h"
// Dummy contact data
static Contact dummyContacts[] = {
    {"John Doe", "1234567890", "john@example.com", "Bangaluru"},
    {"Alice Smith", "0987654321", "alice@example.com", "NYC"},
    {"Bob Johnson", "1112223333", "bob@company.com", "HYD"},
    {"Carol White", "4445556666", "carol@company.com","Delhi"},
    {"David Brown", "7778889999", "david@example.com","Noida"},
    {"Eve Davis", "6665554444", "eve@example.com","Adilabad"},
    {"Frank Miller", "3334445555", "frank@example.com","Canada"},
    {"Grace Wilson", "2223334444", "grace@example.com","Egypt"},
    {"Hannah Clark", "5556667777", "hannah@example.com","France"},
    {"Ian Lewis", "8889990000", "ian@example.com","SriLanka"}

};

void populateAddressBook(AddressBook* addressBook)
{
    int numDummyContacts = sizeof(dummyContacts) / sizeof(dummyContacts[0]);
    for (int i = 0; i < numDummyContacts && addressBook->contactCount < MAX_CONTACTS; ++i) {
        addressBook->contacts[addressBook->contactCount++] = dummyContacts[i];
    }
}