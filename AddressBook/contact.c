#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
//#include "file.h"
#include "populate.h"
#include "validation.h"

void listContacts(AddressBook *addressBook, int sortCriteria) 
{
    // Sort contacts based on the chosen criteria
    //Contact *c = &addressBook->contacts[addressBook->contactCount];
    int i, j;
    Contact temp;
    
    for (i = 0; i < addressBook->contactCount - 1; i++)
    {
        for (j = 0; j < addressBook->contactCount - i - 1; j++)
        {
            int result = 0;
            if (sortCriteria == 1)
            {
                result = strcmp(addressBook->contacts[j].name,
                                addressBook->contacts[j + 1].name);
            }else if (sortCriteria == 2)
            {
                result = strcmp(addressBook->contacts[j].phone,
                                addressBook->contacts[j + 1].phone);
            }else if (sortCriteria == 3)
            {
                result = strcmp(addressBook->contacts[j].email,
                                addressBook->contacts[j + 1].email);
            }else
            {
                printf("Invalid sortCriteria!\n");
                return;
            }
            if (result > 0)
            {
                temp = addressBook->contacts[j];
                addressBook->contacts[j] = addressBook->contacts[j + 1];
                addressBook->contacts[j + 1] = temp;
            }
        }
    }
    printf("================================================================================\n");
    printf("Name\t\t\tPhone\t\tEmail\t\t\tLocation\n");
    printf("================================================================================\n");
    for(int i=0; i < addressBook->contactCount; i++){
        Contact *c = &addressBook->contacts[i];
        printf("%-20s%-20s%-30s%-10s\n",c->name,c->phone,c->email,c->location);
    }
    
}

void initialize(AddressBook *addressBook) {
    addressBook->contactCount = 0;
   // static Contact Contacts[MAX_CONTACTS];
    populateAddressBook(addressBook);

    // Load contacts from file during initialization (After files)
    //loadContactsFromFile(addressBook);
}

// void saveAndExit(AddressBook *addressBook) {
//     saveContactsToFile(addressBook); // Save contacts to file
//     exit(EXIT_SUCCESS); // Exit the program
// }


void createContact(AddressBook *addressBook)
{
	/* Define the logic to create a Contacts */
    int ret;
    Contact *c = &addressBook->contacts[addressBook->contactCount];

    printf("Enter contact details:\n");


    // printf("Name: ");
    // scanf(" %[^\n]",c->name);
    // int ret = NameValidation(c->name);
    // if(!(ret)){ 
    //     printf("\nInvalid input Name should not contain numbers or other characters\n");
    //     return;
    // }
    while (1)
    {
        printf("Name: ");
        scanf(" %[^\n]", c->name);

        ret = NameValidation(c->name);

        if (ret)
        {
            break;
        }

        printf("\nInvalid input. Name should not contain numbers or special characters.\n");
        printf("Please enter the name again.\n\n");
    }

    // printf("Phone: ");
    // scanf(" %[^\n]",c->phone);
    // ret = PhoneValidation(c->phone,addressBook);
    // if(!(ret)){ 
    //     printf("\nInvalid input Phone number should not contain alphabets or other characters\n");
    //     return;
    // }


    while (1)
    {
        printf("Phone: ");
        scanf(" %[^\n]", c->phone);

        ret = PhoneValidation(c->phone, addressBook);

        if (ret)
        {
            break;
        }

        printf("\nInvalid input. Phone number should contain only valid digits.\n");
        printf("Please enter the phone number again.\n\n");
    }


    // printf("Email: ");
    // scanf(" %[^\n]",c->email);
    // ret = EmailValidation(c->email,addressBook);
    // if(!(ret)){ 
    //     printf("\nInvalid input email format should be(<name>@example.com)\n");
    //     return;
    // }


    while (1)
    {
        printf("Email: ");
        scanf(" %[^\n]", c->email);

        ret = EmailValidation(c->email, addressBook);

        if (ret)
        {
            break;
        }

        printf("\nInvalid input. Email format should be name@example.com\n");
        printf("Please enter the email again.\n\n");
    }


    // printf("Location(State): ");
    // scanf(" %[^\n]",c->location);
    // ret = LocationValidation(c->location);
    // if(!(ret)){ 
    //     printf("\nInvalid input Location should not contain numbers or other characters\n");
    //     return;
    // }

    while (1)
    {
        printf("Location(State): ");
        scanf(" %[^\n]", c->location);

        ret = LocationValidation(c->location);

        if (ret)
        {
            break;
        }

        printf("\nInvalid input. Location should not contain numbers or special characters.\n");
        printf("Please enter the location again.\n\n");
    }

    addressBook->contactCount++;

    printf("\nContact created successfully!\n");
    
}

void searchContact(AddressBook *addressBook) 
{
    /* Define the logic for search */
    char searchName[50];
    int found = 0;

    printf("Enter the name to search: ");
    scanf(" %[^\n]", searchName);

    for (int i = 0; i < addressBook->contactCount; i++)
    {
        Contact *c = &addressBook->contacts[i];

        if (strcasestr(c->name, searchName) != NULL)
        {
            printf("%s\t %s\t %s\t %s\t\n",c->name,c->phone,c->email,c->location);
            found = 1;
            break;
        }
    }

    if (!found)
    {
        printf("\nContact not found.\n");
    }
}

void editContact(AddressBook *addressBook)
{
	/* Define the logic for Editcontact */

    char searchName[50];
    int found = 0;

    printf("Enter the name to search: ");
    scanf(" %[^\n]", searchName);

    for (int i = 0; i < addressBook->contactCount; i++)
    {
        Contact *c = &addressBook->contacts[i];

        if (strcmp(c->name, searchName) == 0)
        {
            found = 1;
            printf("================================================================================\n");
            printf("Name\t           Phone\t        Email\t           Location\n");
            printf("================================================================================\n");
            
            printf("%s\t %s\t %s\t %s\t\n",c->name,c->phone,c->email,c->location);
            
            printf("\nEnter new contact details:\n");

            printf("Name: ");
            scanf(" %[^\n]", c->name);

            printf("Phone: ");
            scanf(" %[^\n]", c->phone);

            printf("Email: ");
            scanf(" %[^\n]", c->email);

            printf("Location: ");
            scanf(" %[^\n]", c->location);

            printf("\nContact updated successfully!\n");
            break;
        }
    }

    if (!found)
    {
        printf("\nContact not found.\n");
    }
    
}

void deleteContact(AddressBook *addressBook)
{
	/* Define the logic for deletecontact */
    char searchName[50];
    printf("Enter the name to Delete: ");
    scanf(" %[^\n]", searchName);

    for (int i = 0; i < addressBook->contactCount; i++)
    {
    Contact *c = &addressBook->contacts[i];

        if (strcmp(c->name, searchName) == 0)
        {
            for (int j = i; j < addressBook->contactCount - 1; j++)
            {
                addressBook->contacts[j] = addressBook->contacts[j + 1];
            }

            addressBook->contactCount--;

            printf("\nContact deleted successfully!\n");
            break;

        }
    }

   
}
