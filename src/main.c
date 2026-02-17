#include <stdio.h>
#include <stdlib.h>

void generate_password(int length) {
    // A secure character set including symbols
    const char charset[] = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789!@#$%^&*";
    int charset_size = sizeof(charset) - 1;

    // Open the Linux kernel random device file
    FILE *random_data = fopen("/dev/urandom", "r");
    if (random_data == NULL) {
        perror("Error opening /dev/urandom");
        return;
    }

    printf("Your Secure Password: ");
    for (int i = 0; i < length; i++) {
        unsigned char rand_byte;
        // Read 1 random byte from the system
        fread(&rand_byte, sizeof(unsigned char), 1, random_data);
        
        // Use modulo to pick a character from our pool
        printf("%c", charset[rand_byte % charset_size]);
    }
    printf("\n");

    fclose(random_data);
}

int main() {
    int len;
    printf("Enter password length: ");
    if (scanf("%d", &len) != 1 || len <= 0) {
        printf("Invalid input. Please enter a number.\n");
        return 1;
    }

    generate_password(len);
    return 0;
}