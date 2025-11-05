#include<stdio.h>

int main(){
	int n, choose;
	int sum=0;
	int arr[100]; 
	float average;
	int isInputed = 0;
	int sorted=0;
	char confirm='Y';
	
	
	while(1){
		printf("---------- MENU ----------\n");
		printf("1. Nhap gia tri n phan tu (n<=100) vao mang\n");
		printf("2. In gia tri cua mang\n");
		printf("3. Tinh va in tong, trung binh cong cua\n ");
		printf("4. Sap xep mang\n");
		printf("5. Tim kiem phan tu theo gia tri cua mang\n");
		printf("6. Xoa cac phan tu theo chi so phan tu\n");
		printf("7. Chen 1 phan tu vao mang voi chi so va gia tri \n");
		printf("8. Xoa cac phan tu co gia tri bang gia tri nhap tu ban phim\n");
		printf("9. Thoat\n");
		printf("Xin moi chon: ");
		scanf("%d", &choose);
		
		switch(choose){
			case 1:{
				printf("Nhap gia tri n phan tu (n<=100) la: ");
				scanf("%d", &n);
				
				if(n>100){
					printf("Thong bao loi. Vui long nhap lai.");
				}else{
					for(int i=0;i<n;i++){
						printf("Nhap gia tri cua phan tu mang theo thu tu %d la: ", i+1);
						scanf("%d", &arr[i]);
						
					}
				}
			}
			printf("\n");
			isInputed = 1;
			break;
			case 2:{
				if(isInputed == 0){
					printf("Cac gia tri cua mang chua duoc nhap.");
				}else{
					printf("In gia tri cac phan tu cua mang");
					for(int i=0;i<n;i++){
						printf("%d", arr[i]);
					}
				
				}
				break;
			}
			case 3:{
				if(isInputed == 0){
					printf("Cac gia tri cua mang chua duoc nhap.");
				}else{
					int sum=0;
					for(int i=0;i<n;i++){
						sum+=arr[i];
					}
					float average=sum/n;
					printf(" Tong cac phan tu la =%d\n",sum);
					printf("Trung binh cong la = %.2f\n",average);
				}
				break;
			}
			case 4:{
				if (isInputed == 0) {
						printf("Vui long nhap mang truoc !");
					} else {
						int sortTpye;
						printf("Nhap kieu muon sap xep\n");
						printf("1. Bubble Sort.\n");
						printf("2. Insertion Sort.\n");
						printf("3. Selection Sort.\n");
						printf("Vui long chon: ");
						scanf("%d", &choose);
						switch (choose) {
							case 1:{
								for (int i = 0; i < n - 1; i++) {
									int increase = 0;
									for (int j = 0; j < n - i - 1; j++) {
										if (arr[j] > arr[j + 1]) {
											int temp = arr[j];
											arr[j] = arr[j + 1];
											arr[j + 1] = temp;
											isInputed = 1;
										}
									}
									if (isInputed = 0) break;
								}
								printf("Mang sau khi da sap xep la: ");
								for (int i = 0; i < n; i++) {
									printf("%d ", arr[i]);
								}
								printf("\n");
								break;
							}
							case 2:{
								for (int i = 1; i < n; i++) {
									int k = arr[i];
									int j = i - 1;
									while (j >= 0 && arr[j] > k) {
										arr[j + 1] = arr[j];
										j = j - 1;
									}
									arr[j + 1] = k;
								}
								printf("Mang sau khi da sap xep la: ");
								for (int i = 0; i < n; i++) {
									printf("%d ", arr[i]);
								}
								printf("\n");
								break;
							}
							case 3:{
								for (int i = 0; i < n; i++) {
									int k = i;
									for (int j = 0; j < n; j++) {
										if (arr[k] > arr[j]) {
											k = j;
										}
									}
									if (k != k) {
										int temp = arr[k];
										arr[k] = arr[i];
										arr[i] = temp;
									}
								}
								printf("Mang sau khi da sap xep la: ");
								for (int i = 0; i < n; i++) {
									printf("%d ", arr[i]);
								}
								printf("\n");
								break;
							}
							default: 
								printf("Lua chon khong hop le !");
						}
					}
					break;
				}
			
			case 5:{
				if(isInputed==0){
					printf("mang rong");
					break;
				}
				
				int x,pos=-1;
				printf("nhap vao vi tri can tim:");
				scanf("%d",&x);
				// linary search neu chua sap xep
				if(sorted ==0){
					for(int i=0;i<n;i++){
						if(arr[i]==x){
							pos=i;
							break;
						}
					}
					
				}else{ // binary search sap xep
				int left=0,right=n-1;
				while(left<=right){
					int mid=(left=right)/2;
					if(arr[mid]==x){
						pos=mid;
						break;
					}
					if(arr[mid]<x){
						left=mid+1;
					}else{
						right=mid-1;
					}
				}
			}
			if(pos==-1){
				printf("ko tim thay %d trong mang\n");
			}else{
				printf("timthay %d tai vi tri %d\n",x,pos);
			}
				break;
			}
			case 6:{
				if(isInputed==0){
					printf("mang rong");
					break;
				}
				
				int index;
				printf("vi tri can xoa: ");
					scanf("%d",&index);
				break;
				if (index<0||index>=n){
			    	printf("chi so khong hop le!!\n");
			    	break;
				}
				for(int i=index;i<n-1;i++){
					arr[i]=arr[i+1];
				}
				n--;
				printf("da xoa phan tu chi so %d\n",index);
				break;
			}
			case 7:{
				if(n>=100){
					printf("mang da day!!");
					break;
				}
				int index,value;
				printf("nhap chi so can chen: ");
				scanf("%d",&index);
				printf("nhap gia tri can chen: ");
				scanf("%d",&value);
				if(index<0||index>n){
					printf("chi so khong hop le!!\n");
					break;
				}
				for(int i=n;i>index;i--){
					arr[i]=arr[i-1];
				}
				arr[index]=value;
				n++;
				printf("da chen phan tu %d vao chi so %d\n",value,index);
				break;
				
			}
			case 8:{
				if(isInputed==0){
					printf("mang rong");
					break;
				}
				int value,count=0;
				printf("nhap gia tri can xoa: ");
				scanf("%d",&value);
				for(int i=0;i<n;i++){
					if(arr[i]==value){
						for(int j=i;j<n-1;j++){
							arr[j]=arr[j+1];
						}
						n--;
						i--;
						count++;
					}
				}
				if(count==0){
					printf("khong co phan tu nao co gia tri %d\n",value);
				}else{
					printf("da xoa %d phan co gia tri %d\n",count,value);
				}
				break;
			}
			case 9:{
				printf("Thoat khoi MENU");
			
			break;
			
		default:
			printf("Thong bao loi, Lua chon khong hop le.\n");
			break;
			
			}
			
		}
		printf("banj co muon nhap tiep khong(Y/N)?: ");
		scanf( " %c",&confirm);

	return 0;	
	}
}
	

