#include <stdio.h>
#include "file.h"

void saveContactsToFile(AddressBook *addressBook) {
    FILE *fptr=fopen("contacts.txt","w");
    if(fptr==NULL){
        printf("File not found\n");
        return;
    }
    fprintf(fptr, "%d\n",addressBook->contactCount);
    for(int i=0;i<addressBook->contactCount;i++){
        fprintf(fptr, "%s,%s,%s\n",addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
    }
    fclose(fptr);
    printf("Contact saved successfully!\n");
}

void loadContactsFromFile(AddressBook *addressBook)
{
    FILE *fptr = fopen("contacts.txt", "r");

    if(fptr == NULL)
    {
        addressBook->contactCount = 0;
        return;
    }

    if(fscanf(fptr, "%d", &addressBook->contactCount) != 1)
    {
        addressBook->contactCount = 0;
        fclose(fptr);
        return;
    }

    for(int i = 0; i < addressBook->contactCount; i++)
    {
        fscanf(fptr, " %49[^,],%19[^,],%49[^\n]",
               addressBook->contacts[i].name,
               addressBook->contacts[i].phone,
               addressBook->contacts[i].email);

        
    }

    fclose(fptr);
}
