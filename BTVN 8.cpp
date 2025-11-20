#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
    struct Student sv[50] = {
    	{1, "Nguyen Trung Hieu", 18, "03652338"},
        {2, "Luu Manh Cuong",   18, "0934291"},
        {3, "Le Van Manh",     19, "0923413242"},
        {4, "Pham T. Dung",    22, "0911432223"},
        {5, "Nguyen Hoang Mai Chi",   23, "093424355"}
	};
    int i;
    int size = 5;
    int locate;

    printf("Nhap vi tri can chen (0 - %d): ", size);
    scanf("%d", &locate);

    if (locate < 0 || locate > size) {
        printf("Vi tri khong hop le!\n");
        return 0;
    }

    while (getchar() != '\n'); 

    struct Student newSv;

    newSv.id = size + 1;

    printf("Nhap ten: ");
    fgets(newSv.name, sizeof(newSv.name), stdin);
    newSv.name[strcspn(newSv.name, "\n")] = '\0';

    printf("Nhap tuoi: ");
    scanf("%d", &newSv.age);

    while (getchar() != '\n'); 

    printf("Nhap so dien thoai: ");
    fgets(newSv.phoneNumber, sizeof(newSv.phoneNumber), stdin);
    newSv.phoneNumber[strcspn(newSv.phoneNumber, "\n")] = '\0';

    for (i = size; i > locate; i--) {
        sv[i] = sv[i - 1];
    }

    sv[locate] = newSv;
    size++;

    printf(" DANH SACH SINH VIEN SAU KHI CHEN \n");
    for ( i = 0; i < size; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s\n", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("So dien thoai: %s\n", sv[i].phoneNumber);
    }

    return 0;
}

