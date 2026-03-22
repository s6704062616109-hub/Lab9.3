#include <stdio.h>
#include <string.h>

int checkLogin(char *login, char *passwd, char *logindb, char *passdb) {
    if (strcmp(login, logindb) == 0 && strcmp(passwd, passdb) == 0) {
        return 1;
    }
    return 0;
}

int main() {
    char db_login[5][64] = {"user1", "user2", "user3", "user4", "user5"};
    char db_password[5][64] = {"pass1", "pass2", "pass3", "pass4", "pass5"};

    char input_user[64], input_pass[64];
    int i, authenticated = 0;

    printf("Enter login : ");
    scanf("%s", input_user);
    printf("Enter password : ");
    scanf("%s", input_pass);

    for (i = 0; i < 5; i++) {
        if (checkLogin(input_user, input_pass, db_login[i], db_password[i]) == 1) {
            authenticated = 1;
            break;
        }
    }
    if (authenticated) {
        printf("Welcome\n");
    } else {
        printf("Incorrect login or password\n");
    }
    return 0;
}
