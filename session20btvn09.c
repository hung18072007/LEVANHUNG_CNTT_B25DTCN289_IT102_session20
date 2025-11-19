#include <stdio.h>
#include <string.h>

struct Dish {
    int id;
    char name[50];
    float price;
};
void printMenu(struct Dish menu[], int n) {
    if(n == 0){
        printf("Menu trong!\n");
        return;
    }
    for(int i=0; i<n; i++){
        printf("%d. id: %d, name: %s, price: %.2f\n", i+1, menu[i].id, menu[i].name, menu[i].price);
    }
}
void addDish(struct Dish menu[], int *n) {
    if(*n >= 100){
        printf("Menu da day, khong the them!\n");
        return;
    }
    int pos;
    printf("Nhap vi tri can chen (1 - %d): ", *n + 1);
    scanf("%d", &pos);
    getchar();
    if(pos < 1 || pos > *n + 1){
        printf("Vi tri khong hop le!\n");
        return;
    }
    for(int i = *n; i >= pos; i--){
        menu[i] = menu[i-1];
        menu[i].id = i+1;
    }
    menu[pos-1].id = pos;
    printf("Nhap ten mon an: ");
    fgets(menu[pos-1].name, sizeof(menu[pos-1].name), stdin);
    menu[pos-1].name[strcspn(menu[pos-1].name, "\n")] = '\0';
    printf("Nhap gia mon an: ");
    scanf("%f", &menu[pos-1].price);
    getchar();
    (*n)++;
    for(int i = pos; i < *n; i++){
        menu[i].id = i+1;
    }

    printf("Da them mon an vao vi tri %d\n", pos);
}
void editDish(struct Dish menu[], int n) {
    if(n == 0){
        printf("Menu trong!\n");
        return;
    }
    int pos;
    printf("Nhap vi tri can sua (1 - %d): ", n);
    scanf("%d", &pos);
    getchar();
    if(pos < 1 || pos > n){
        printf("Vi tri khong hop le!\n");
        return;
    }
    printf("Nhap ten moi: ");
    fgets(menu[pos-1].name, sizeof(menu[pos-1].name), stdin);
    menu[pos-1].name[strcspn(menu[pos-1].name, "\n")] = '\0';

    printf("Nhap gia moi: ");
    scanf("%f", &menu[pos-1].price);
    getchar();

    printf("Da cap nhat mon an o vi tri %d\n", pos);
}
void deleteDish(struct Dish menu[], int *n) {
    if(*n == 0){
        printf("Menu trong!\n");
        return;
    }
    int pos;
    printf("Nhap vi tri can xoa (1 - %d): ", *n);
    scanf("%d", &pos);
    getchar();
    if(pos < 1 || pos > *n){
        printf("Vi tri khong hop le!\n");
        return;
    }
    for(int i = pos-1; i < *n-1; i++){
        menu[i] = menu[i+1];
        menu[i].id = i+1;
    }
    (*n)--;
    printf("Da xoa mon an o vi tri %d\n", pos);
}
int main() {
    struct Dish menu[100];
    int n = 5;
    for(int i=0;i<n;i++){
        menu[i].id = i+1;
        printf("Nhap ten mon an thu %d: ", i+1);
        getchar();
        fgets(menu[i].name, sizeof(menu[i].name), stdin);
        menu[i].name[strcspn(menu[i].name,"\n")] = '\0';

        printf("Nhap gia mon an: ");
        scanf("%f",&menu[i].price);
    }

    int choice;
    do{
        printf("\n===== MENU CHUC NANG =====\n");
        printf("1. In ra danh sach mon an\n");
        printf("2. Them mon an vao vi tri chi dinh\n");
        printf("3. Sua mon an o vi tri chi dinh\n");
        printf("4. Xoa mon an o vi tri chi dinh\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d",&choice);
        getchar();

        switch(choice){
            case 1:
                printMenu(menu,n);
                break;
            case 2:
                addDish(menu,&n);
                break;
            case 3:
                editDish(menu,n);
                break;
            case 4:
                deleteDish(menu,&n);
                break;
            case 5:
                printf("Thoat chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    }while(choice!=5);

    return 0;
}

