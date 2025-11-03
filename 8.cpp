#include<stdio.h>
#include<math.h>

 int main() {
	int n, i, kt=1;
        printf("Nhap so n :");
        scanf("%d", &n);
        if (n <2) kt = 0;
        else {
	for(i=2; i<= sqrt(n); i++ )
	if ( n % i == 0) {
		kt = 0;
		break;
	}
	}
	if (kt) printf("%d la so nguyen to\n", n);
    else printf("%d khong la so nguyen to\n", n);
    return 0;
	
}

