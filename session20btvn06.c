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
	if (n < 50) {
        printf("\nMoi ban nhap thong tin sinh vien can them:\n");
        class[n].id = n + 1;
        getchar();
        printf("Moi ban nhap ten cua hoc sinh:\n");
        fgets(class[n].name, sizeof(class[n].name), stdin);
        class[n].name[strcspn(class[n].name, "\n")] = '\0';
        printf("Moi ban nhap tuoi cua ban:\n");
        scanf("%d", &class[n].age);
        getchar();
        printf("Moi ban nhap so dien thoai cua ban:\n");
        scanf("%s", class[n].phoneNumber);
        getchar();
        n++;
    } else {
        printf("Mang da day, khong the them sinh vien moi!\n");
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
