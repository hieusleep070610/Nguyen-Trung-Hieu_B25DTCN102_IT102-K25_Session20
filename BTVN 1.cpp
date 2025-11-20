#include <stdio.h>

struct Student {
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student sv;

    strcpy(sv.name, "Nguyen Trung Hieu");
    sv.age = 18;
    strcpy(sv.phoneNumber, "0365002338");

    printf("Thong tin sinh vien:\n");
    printf("Name: %s\n", sv.name);
    printf("Age: %d\n", sv.age);
    printf("Phone number: %s\n", sv.phoneNumber);

    return 0;
}

