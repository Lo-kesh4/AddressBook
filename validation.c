#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "validation.h"

int NameValidation(char *str){

    for(int i=0;str[i]!= '\0';i++){
        if (!((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z') || str[i] == ' '))
        {
        return 0; // not all alphabets
        }
    }
    return 1; // all are alphabets
}

int PhoneValidation(char *str,AddressBook *addressBook){

    for(int i=0;str[i]!= '\0';i++){
        if (!((str[i] >= '0' && str[i] <= '9') || str[i] == ' '))
        {
        return 0; // not numbers
        }
    }

    for(int i=0;i< addressBook->contactCount;i++){

        if(addressBook->contacts[addressBook->contactCount].phone == addressBook->contacts[i].phone)
            return 0;
    }
    return 1; // all are numbers

}

int EmailValidation(char *str,AddressBook *addressBook){

    for(int i=0;str[i]!= '\0';i++){

        if (!((str[i] >= '0' && str[i] <= '9') || (str[i] >= 'a' && str[i] <= 'z') || str[i] == ' ' || str[i] == '@' || str[i] == '.'))
        {
        return 0; 
        }
    }
    for(int i=0;i< addressBook->contactCount;i++){
        if(strcmp(addressBook->contacts[i].phone,addressBook->contacts[addressBook->contactCount].phone)==0){
            return 0;
        }
    }
    return 1;
}

int LocationValidation(char *str){

    for(int i=0;str[i]!= '\0';i++){
        if (!((str[i] >= 'A' && str[i] <= 'Z') || (str[i] >= 'a' && str[i] <= 'z') || str[i] == ' '))
        {
        return 0; // not all alphabets
        }
    }
    return 1; // all are alphabets
}
