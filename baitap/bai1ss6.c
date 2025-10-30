#include<stdio.h>
#include<math.h>
int main(){
    int n;
    int sum=0;
	printf("nhap so N la ");
	scanf("%d",&n);
	 if (n <= 0) {
        printf("Vui long nhap mot so nguyen duong!\n");
        return 1;
        }
	int i;
	for(i=0 ; i<=n ; i++  ) {
	sum +=i;
	}
	printf ("Tong = %d\n ",sum);
	return 0;
		
}	

