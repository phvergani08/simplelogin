// A simple login app that saves your user and password

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>

int signup() {
    int sucess = 0;
    /*Unverified usernames and passwords*/
    char unv_user[10];
    char unv_password[8];

    /* Verfied ones */
    char user[10];
    char password[8]; 

    /*USERNAME SIGN*/
    system("cls");
    printf("SIGN UP\n\n");
    printf("Choose a username: ");
    scanf("%s", &user);

    /* if (strlen(unv_user) > sizeof(user)) {
        printf("The username is bigger than the allowed.");
        return 1;
    } */ 

    printf("Choose a password: ");
    scanf("%s", &password);

    // printf("User: %s\nPassword: %s", user, password);

    /* ACESSING USERS.TXT AND STORING USER AND PASSWORD */
    FILE *fptr;

    fptr = fopen("users.txt", "w");

    fprintf(fptr, "USER=%s\nPASSWORD=%s", user, password);

    fclose(fptr);
}

int login() {
    return 0;
}


int main() {
    int choose;

    // Main Page
    printf("Choose an option:\n\n");
    printf("1-Login\n2-Sign-up\n");
    scanf("%d", &choose); // remember to use & to store value

    switch (choose) {
        case 1:
            login();
            break;
        case 2:
            signup();
            break;
        default:
            printf("Value not found.");
    }
}
