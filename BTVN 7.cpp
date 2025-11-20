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
    int idDelete, indexDelete = -1;

    printf("Nhap id sinh vien can xoa: ");
    scanf("%d", &idDelete);

    for ( i = 0; i < size; i++) {
        if (sv[i].id == idDelete) {
            indexDelete = i;
            break;
        }
    }

    if (indexDelete == -1) {
        printf("Khong tim thay sinh vien co id = %d\n", idDelete);
    }
    else {
        printf("Da tim thay sinh vien! Tien hanh xoa...\n");

        for (i = indexDelete; i < size - 1; i++) {
            sv[i] = sv[i + 1];
        }

        size--; 
    }

    printf("\n=== DANH SACH SINH VIEN SAU KHI XOA ===\n");
    for ( i = 0; i < size; i++) {
        printf("\nSinh vien %d:\n", i + 1);
        printf("ID: %d\n", sv[i].id);
        printf("Ten: %s\n", sv[i].name);
        printf("Tuoi: %d\n", sv[i].age);
        printf("So dien thoai: %s\n", sv[i].phoneNumber);
    }

    return 0;
}

