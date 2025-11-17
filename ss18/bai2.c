#include<stdio.h>
void swap(int *a,int *b){
	 int temp = *a;
    *a = *b;
    *b = temp;   
}

int main(){
	int a=5, b=10;
	printf("Gia tri ban dau:\n");
    printf("a = %d, b = %d\n", a, b);
    swap(&a, &b);

    printf("\nGia tri sau khi hoan doi:\n");
    printf("a = %d, b = %d\n", a, b);

	
	
	return 0;
}
