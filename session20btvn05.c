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
	struct student class[n];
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
	int editId;
    printf("\nMoi ban nhap id sinh vien muon sua: ");
    scanf("%d", &editId);
    getchar();
    int foundIndex = -1;
    for (int i = 0; i < n; i++) {
        if (class[i].id == editId) {
            foundIndex = i;
            break;
        }
    }
    if (foundIndex == -1) {
        printf("Khong tim thay sinh vien co id = %d\n", editId);
    } else {
        printf("Da tim thay sinh vien. Moi ban nhap thong tin moi:\n");
        printf("Nhap ten moi: ");
        fgets(class[foundIndex].name, sizeof(class[foundIndex].name), stdin);
        class[foundIndex].name[strcspn(class[foundIndex].name, "\n")] = '\0';
        printf("Nhap tuoi moi: ");
        scanf("%d", &class[foundIndex].age);
        getchar();
        printf("Cap nhat thanh cong!\n");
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
