#include<stdio.h>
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
	struct student class[n];
	for(int i=0;i<n;i++){
		class[i].id=i+1;
		printf("Moi ban nhap hoc sinh thu %d\n",i+1);
		printf("Moi ban nhap ten cua hoc sinh:\n");
	    fgets(class[i].name,sizeof(class[i].name),stdin);
	    fflush(stdin);
	    printf("Moi ban nhap tuoi cua ban:\n");
	    scanf("%d",&class[i].age);
	    getchar();
	    printf("Moi ban nhap so dien thoai cua ban:\n");
	    scanf("%s",class[i].phoneNumber);
	    getchar();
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
