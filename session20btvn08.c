#include<stdio.h>
#include<string.h>
int main(){
	struct student{
		int id;
		char name[50];
		int age;
		char phoneNumber[50];
	};	
	int n;
	printf("Moi ban nhap so luong hoc sinh trong lop:.\n");
	scanf("%d",&n);
	getchar();
	struct student class[50];
	for(int i=0;i<n;i++){
		class[i].id=i+1;
		printf("Moi ban nhap hoc sinh thu %d\n",i+1);
		printf("Moi ban nhap ten cua hoc sinh:\n");
	    fgets(class[i].name,sizeof(class[i].name),stdin);
	    class[i].name[strcspn(class[i].name, "\n")] = '\0';
	    printf("Moi ban nhap tuoi cua ban:\n");
	    scanf("%d",&class[i].age);
	    getchar();
	    printf("Moi ban nhap so dien thoai cua ban:\n");
	    scanf("%s",class[i].phoneNumber);
	    getchar();
	}
    int pos;

    printf("Nhap vi tri can chen sinh vien (1 - %d): ", n+1);
    scanf("%d", &pos);
    getchar();

    if (pos < 1 || pos > n+1) {
        printf("Vi tri chen khong hop le!\n");
        return 0;
    }
    for (int i = n; i >= pos; i--) {
        class[i] = class[i-1];
        class[i].id = i + 1;
    }
    class[pos-1].id = pos;

    printf("Nhap ten sinh vien: ");
    fgets(class[pos-1].name, sizeof(class[pos-1].name), stdin);
    class[pos-1].name[strcspn(class[pos-1].name, "\n")] = '\0';

    printf("Nhap tuoi sinh vien: ");
    scanf("%d", &class[pos-1].age);
    getchar();

    printf("Nhap so dien thoai sinh vien: ");
    scanf("%s", class[pos-1].phoneNumber);
    getchar();

    n++;
    for (int i = pos; i < n; i++) {
        class[i].id = i + 1;
    }
	for(int i=0;i<n;i++){
		printf("___________________________________________\n");
		printf("Thong tin cua sinh vien thu %d\n",i+1);
		printf("Id cua hoc sinh la %d\n",class[i].id);
		printf("Ten cua hoc sinh thu %d la %s\n",i+1,class[i].name);
		printf("Tuoi cua hoc sinh thu %d la %d\n",i+1,class[i].age);
		printf("So dien thoai cua hoc sinh thu %d la:%s\n",i+1,class[i].phoneNumber);
		printf("____________________________________________\n");
	}
}
