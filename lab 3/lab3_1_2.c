#include<stdio.h>
int main(){
	int n,i;
	int arr[5];
	int sumpositive = 0 , sumnegative=0;
	scanf("%d",&n);
	for(i=0; i<n ; i++)
		{
			scanf("%d",&arr[i]);
			if(arr[i]>0)
				sumpositive = sumpositive + arr[i];
			else 
				sumnegative = sumnegative + arr[i];
		}
	printf("%d\n", sumpositive);
	printf("%d\n" , sumnegative);
	return 0;
}