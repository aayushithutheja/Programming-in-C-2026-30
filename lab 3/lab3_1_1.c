#include <stdio.h>
#include <math.h>
int main()
{
	float sum = 0;
	float arr[10];
	float mean = 0,var = 0,deviation;
	int i , n;
	printf("Enter the number of values: ");
	scanf("%d",&n);
	printf("Enter values : ");
	for(i=0;i<n;i++)
		{
			scanf("%f" , &arr[i]);
			sum = sum+arr[i];
		}
	mean = sum/n;
	printf("Mean = %.2f\n",mean);
	for(i=0; i<n; i++)
		{
			var = var + ((arr[i] - mean)* (arr[i] - mean))/n;
		}
	deviation = sqrt(var);
	printf("Variance = %.2f\n",var);
	printf("Deviation = %.2f\n", deviation);
	return 0;
}