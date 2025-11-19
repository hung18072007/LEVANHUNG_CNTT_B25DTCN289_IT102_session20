#include <stdio.h>
#include <string.h>
#include <stdlib.h>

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
    for(int i=pos; i<*n; i++){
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
    for(int i=pos-1; i<*n-1; i++){
        menu[i] = menu[i+1];
        menu[i].id = i+1;
    }
    (*n)--;
    printf("Da xoa mon an o vi tri %d\n", pos);
}
void sortDesc(struct Dish menu[], int n){
    for(int i=0; i<n-1; i++){
        for(int j=i+1; j<n; j++){
            if(menu[i].price < menu[j].price){
                struct Dish temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
        }
    }
}
void sortAsc(struct Dish menu[], int n){
    for(int i=0; i<n-1; i++){
        for(int j=i+1; j<n; j++){
            if(menu[i].price > menu[j].price){
                struct Dish temp = menu[i];
                menu[i] = menu[j];
                menu[j] = temp;
            }
        }
    }
}
void linearSearch(struct Dish menu[], int n) {
    if(n==0){
        printf("Menu trong!\n");
        return;
    }
    char key[50];
    getchar();
    printf("Nhap ten can tim: ");
    fgets(key, sizeof(key), stdin);
    key[strcspn(key, "\n")] = '\0';
    int found = 0;
    for(int i=0; i<n; i++){
        if(strcasecmp(menu[i].name, key) == 0){
            printf("Tim thay: id=%d, name=%s, price=%.2f\n", menu[i].id, menu[i].name, menu[i].price);
            found = 1;
        }
    }
    if(!found) printf("Khong tim thay mon an!\n");
}
int cmpName(const void *a, const void *b){
    struct Dish *da = (struct Dish*)a;
    struct Dish *db = (struct Dish*)b;
    return strcasecmp(da->name, db->name);
}

void binarySearch(struct Dish menu[], int n){
    if(n==0){
        printf("Menu trong!\n");
        return;
    }
    char key[50];
    getchar();
    printf("Nhap ten can tim: ");
    fgets(key, sizeof(key), stdin);
    key[strcspn(key, "\n")] = '\0';
    struct Dish temp;
    strcpy(temp.name, key);
    struct Dish *res = (struct Dish*) bsearch(&temp, menu, n, sizeof(struct Dish), cmpName);
    if(res){
        printf("Tim thay: id=%d, name=%s, price=%.2f\n", res->id, res->name, res->price);
    } else {
        printf("Khong tim thay mon an!\n");
    }
}
void sortMenu(struct Dish menu[], int n){
    int choice;
    printf("1. Tang dan theo price\n");
    printf("2. Giam dan theo price\n");
    printf("Lua chon: ");
    scanf("%d", &choice);
    getchar();
    if(choice==1){
    	sortAsc(menu,n);
	}  else if(choice==2){
		sortDesc(menu,n);
	} else{
		printf("Lua chon khong hop le!\n");
	} 
}
void searchMenu(struct Dish menu[], int n){
    int choice;
    printf("1. Tim tuyen tinh\n");
    printf("2. Tim nhi phan\n");
    printf("Lua chon: ");
    scanf("%d", &choice);
    getchar();
    if(choice==1) linearSearch(menu,n);
    else if(choice==2){
        qsort(menu,n,sizeof(struct Dish),cmpName);
        binarySearch(menu,n);
    } else{
    	printf("Lua chon khong hop le!\n");
	} 
}
int main(){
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
        printf("5. Sap xep mon an\n");
        printf("6. Tim kiem mon an theo ten\n");
        printf("7. Thoat\n");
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
                sortMenu(menu,n);
                break;
            case 6:
                searchMenu(menu,n);
                break;
            case 7:
                printf("Thoat chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    }while(choice!=7);

    return 0;
}

