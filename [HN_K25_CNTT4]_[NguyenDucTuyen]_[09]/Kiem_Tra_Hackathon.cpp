#include<stdio.h>
#include<math.h>
int main(){
	int i, j, n, choice;
	int arr[100];
	int currentIndex = 0;
	int valueSearch;
	int index;
	int key;
	int valueInsert;
	int a, b;
	do{
		printf("\n=========================MENU=========================");
		printf("\n1.Nhap so luong phan tu va gia tri tung phan tu cho mang ");
		printf("\n2.In ra gia tri cac phan tu trong mang ");
		printf("\n3.Tinh tong cua tat ca so am va so duong o trong mang ");
		printf("\n4.In ra cac phan tu chia het cho 3 o trong mang ");
		printf("\n5.Them moi 1 phan tu vao vi tri cu the ");
		printf("\n6.Xoa phan tu tai mot vi tri cu the ");
		printf("\n7.Sap xep mang theo tu tu tang dan(insertion sort) ");
		printf("\n8.Kiem tra su ton tai cua phan tu trong mang(Linear Search) ");
		printf("\n9.In ra cac phan tu nam trong khoang ");
		printf("\n10.Dao nguoc vi tri cac phan tu trong mang ");
		printf("\n11.Thoat");
		printf("\n======================================================");
		printf("\nLua chon cua ban: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:{
				printf("Nhap vao so phan tu can nhap: ");
            	scanf("%d", &n);
            	if (currentIndex + n <= 100) {
            		
                for (i = 0; i < n; i++) {
                    printf("numbers[%d] = ", currentIndex);
                    scanf("%d", &arr[currentIndex]);
                    currentIndex++;
                	}
            	} else {
                	printf("Mang khong du de them %d phan tu!!!\n", n);
            	}
            	break;
			}
			case 2:{
				if(currentIndex == 0){
					printf("Mang rong, vui long chon 1 de nhap them phan tu!!!!");
					break;
				}
				printf("Cac phan tu trong mang la:");
				for(i=0;i<currentIndex;i++){
					printf("%d\t",arr[i]);
				}
				printf("\n");
				break;
			}
			case 3:{
				if(currentIndex == 0){
					printf("Mang rong, vui long chon 1 de nhap them phan tu!!!!");
					break;
				}
				break;
			}
			case 4:{
				if(currentIndex == 0) {
					printf("Mang rong, vui long chon 1 de nhap them phan tu!!!!");
					break;
				}
				printf("Cac phan tu chia het cho 3 trong mang la: ");
				for(i=0; i<currentIndex; i++){
					if(arr[i] % 3 == 0){
						printf(" %d", arr[i]);
					}
				}
				break;
			}
			case 5:{
				if(currentIndex == 0) {
					printf("Mang rong, vui long chon 1 de nhap them phan tu!!!!");
					break;
				}
				printf("Nhap chi so va gia tri muon them: ");
            	scanf("%d %d", &index, &valueInsert);
            	if (index < 0 || index > currentIndex || currentIndex >= 100) {
                	printf("Chi so khong hop le hoac mang da day!\n");
            	} else {
                	for (i = currentIndex; i > index; i--) {
                    	arr[i] = arr[i - 1];
                }
                arr[index] = valueInsert;
                currentIndex++;
                printf("Da chen thanh cong, vui long chon 2 de xem lai mang!\n");
            	}
				break;
			}
			case 6:{
				if(currentIndex == 0) {
					printf("Mang rong, vui long chon 1 de nhap them phan tu!!!!");
					break;
				}
				printf("Nhap chi so muon xoa: ");
            	scanf("%d", &index);
            	if (index < 0 || index >= currentIndex) {
                	printf("Chi so khong hop le!\n");
            	}else{
                	for (i = index; i < currentIndex - 1; i++) {
                    	arr[i] = arr[i + 1];
                	}
                currentIndex--;
                printf("Da xoa phan tu tai chi so %d, vui long chon 2 de xem lai mang!!\n", index);
           		}	
				break;
			}
			case 7:{
				if(currentIndex == 0) {
					printf("Mang rong, vui long chon 1 de nhap them phan tu!!!!");
					break;
				}
				for (i = 1; i < currentIndex; i++) {
                    int key = arr[i];
                    int j = i - 1;
                    while (j >= 0 && arr[j] < key) {
                        arr[j + 1] = arr[j];
                        j--;
                    }
                    arr[j + 1] = key;
                }
                printf("Mang da duoc sap xep giam dan (Insertion Sort), vui long chon 2 de xem lai mang!!\n");
				break;
			}
			case 8:{
				if(currentIndex == 0){
					printf("Mang rong, vui long chon 1 de nhap them phan tu!!!!");
					break;
				}
				printf("Nhap gia tri can tim: ");
            	scanf("%d", &valueSearch);
            	int found = -1;
            	for (i = 0; i < currentIndex; i++) {
                	if (arr[i] == valueSearch) {
                    found = i;
                    break;
                }
            }
            	if (found != -1)
                	printf("Tim thay gia tri %d tai vi tri %d\n", valueSearch, found);
           		else
                	printf("Khong tim thay gia tri nay!\n");
				break;
			}
			case 9:{
				if(currentIndex == 0){
					printf("Mang rong, vui long chon 1 de nhap them phan tu!!!!");
					break;
				}
				
    			printf("nhap gia tri a: ");
    			scanf("%d", &a);
    			printf("nhap gia tri b: ");
    			scanf("%d", &b);
    			if (a < b) {
        		printf("Cac phan tu nam trong khoang [%d, %d] la:\n", a, b);
        		for (int i = a; i <= b; i++) {
           			printf("%d ", i);
       			}
        		printf("\n");
    			} else {
       				printf("Loi gia tri a phai nho hon b.\n");
    			}
				break;
			}
			case 10:{
				if(currentIndex == 0){
					printf("Mang rong, vui long chon 1 de nhap them phan tu!!!!");
					break;
				}
				for(i=0; i<currentIndex/2;i++){
					int temp = arr[i];
					arr[i] = arr[currentIndex-i-1];
					arr[currentIndex-i-1] = temp;
				}
				printf("\nMang sau khi duoc sap xep nguoc lai la: ");
				for(i=0; i<currentIndex; i++){
					printf("%d ",arr[i]);
				}
				break;
			}
			case 11:{
				printf("Cam on vi da su dung!!!");
				break;
			}
			default:{
				printf("\nLua chon khong hop le, vui long nhap lai!");
				break;
			}		
		}
		
	}while(true);
	
	
	return 0;
}