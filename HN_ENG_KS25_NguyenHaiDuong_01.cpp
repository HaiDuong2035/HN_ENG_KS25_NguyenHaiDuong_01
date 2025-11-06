#include <stdio.h>
#include <math.h>
int main(){
	int n, choice, a[100], check_input=0, min, check_prime, pos_add, value_add, pos_del, temp, found, left, right, mid, check_sort;
	while (choice!=11){
		printf("\nMenu\n1.Nhap so luong va gia tri phan tu\n2.In mang\n3.In so nguyen to trong mang\n4.Tim gia tri nho nhat\n5.Them phan tu\n6.Xoa pahn tu\n7.Sap xep mang tang dan\n8.Tim kiem phan tu\n9.Sap xep so le va so chan\n10.Sap xep nguoc lai\n11.Thoat chuong trinh\nNhap lua chon: ");
		scanf("%d",&choice);
		switch (choice){
			case 1:
				do{
					printf("Nhap so luong phan tu (tu 1 den 100): ");
					scanf("%d",&n);
					if (n>0 and n<101){
						break;
					} else {
						printf("Nhap lai\n");
					}
				} while(1);
				printf("Nhap gia tri phan tu:\n");
				for (int i=0; i<n; i++){
					printf("a[%d]=",i);
					scanf("%d",&a[i]);
				}
				check_input=1;
				break;
			case 2:
				if (check_input==0){
					printf("Nhap mang truoc");
					break;
				}
				printf("Mang da nhap la: ");
				for (int i=0; i<n; i++){
					printf("%d ",a[i]);
				}
				break;
			case 3:
				if (check_input==0){
					printf("Nhap mang truoc");
					break;
				}
				printf("Cac so nguyen to trong mang la: ");
				for (int i=0; i<n; i++){
					check_prime=1;
					for (int j=2; j<=sqrt(a[i]); j++){
						if (a[i]%j==0){
							check_prime=0;
							break;
						}
					}
					if (check_prime==1 and a[i]>1){
						printf("%d ",a[i]);
					}
				}
				break;
			case 4:
				if (check_input==0){
					printf("Nhap mang truoc");
					break;
				} else {
					min=a[0];
				}
				for (int i=0; i<n; i++){
					if (a[i]<min){
						min=a[i];
					}
				}
				printf("Phan tu nho nhat trong mang la: %d",min);
				break;
			case 5:
				if (check_input==0){
					printf("Nhap mang truoc");
					break;
				}
				printf("Nhap vi tri them vao: ");
				scanf("%d",&pos_add);
				printf("Nhap gia tri them vao: ");
				scanf("%d",&value_add);
				for (int i=n; i>pos_add; i--){
					a[i]=a[i-1];
				}
				a[pos_add]=value_add;
				n++;
				printf("Mang sau khi them la: ");
				for (int i=0; i<n; i++){
					printf("%d ",a[i]);
				}
				break;
			case 6:
				if (check_input==0){
					printf("Nhap mang truoc");
					break;
				}
				printf("Nhap vi tri muon xoa: ");
				scanf("%d",&pos_del);
				for (int i=pos_del; i<n; i++){
					a[i]=a[i+1];
				}
				n--;
				printf("Mang sau khi xoa la: ");
				for (int i=0; i<n; i++){
					printf("%d ",a[i]);
				}
				break;
			case 7:
				if (check_input==0){
					printf("Nhap mang truoc");
					break;
				}
				for (int i=0; i<n; i++){
					for (int j=i; j<n; j++){
						if (a[j]<a[i]){
							temp=a[i];
							a[i]=a[j];
							a[j]=temp;
						}
					}
				}
				printf("Mang sau khi sap xep la: ");
				for (int i=0; i<n; i++){
					printf("%d ",a[i]);
				}
				check_sort=1;
				break;
			case 8:
				if (check_input==0){
					printf("Nhap mang truoc");
					break;
				}
				break;
			case 9:
				if (check_input==0){
					printf("Nhap mang truoc");
					break;
				}
				break;
			case 10:
				if (check_input==0){
					printf("Nhap mang truoc");
					break;
				} else {
					temp=0;
				}
				for (int i=0; i<n/2; i++){
					temp=a[i];
					a[i]=a[n-i-1];
					a[n-i-1]=temp;
				}
				printf("Mang sau khi dao nguoc la: ");
				for (int i=0; i<n; i++){
					printf("%d ",a[i]);
				}
				break;
			case 11:
				break;
			default:
				printf("Gia tri khong hop le, yeu cau nhap lai");
				break;
		}
	}
    return 0;
}
