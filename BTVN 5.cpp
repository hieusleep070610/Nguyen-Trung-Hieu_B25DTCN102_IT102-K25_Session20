#include <stdio.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    int age;
    char phoneNumber[20];
};

int main() {
	int i;
    struct Student sv[50] = {
        {1, "Nguyen Trung Hieu", 18, "03652338"},
        {2, "Luu Manh Cuong",   18, "0934291"},
        {3, "Le Van Manh",     19, "0923413242"},
        {4, "Pham T. Dung",    22, "0911432223"},
        {5, "Nguyen Hoang Mai Chi",   23, "093424355"}
    };

    int idFind, found = -1;

    printf("Nhap id sinh vien can sua: ");
    scanf("%d", &idFind);

    while (getchar() != '\n'); 

    for ( i = 0; i < 5; i++) {
        if (sv[i].id == idFind) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Khong tim thay sinh vien co id = %d\n", idFind);
    } else {
        printf("Tim thay sinh vien! Hay tien hanh sua thong tin.\n");

        printf("Nhap ten moi: ");
        fgets(sv[found].name, sizeof(sv[found].name), stdin);
        sv[found].name[strcspn(sv[found].name, "\n")] = '\0';

        printf("Nhap tuoi moi: ");
        scanf("%d", &sv[found].age);

        while (getchar() != '\n'); 
    }
    printf("DANH SACH SINH VIEN \n");
    for (int i = 0; i < 5; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s\n", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("So dien thoai: %s\n", sv[i].phoneNumber);
    }

    return 0;
}

