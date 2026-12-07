#include<stdio.h>

void area_peri(float, float*, float*);
  
int main() {
	
	 float radius, area, circumference;
    scanf("%f", &radius);
    area_peri(radius, &area, &circumference);
    printf("%.2f\n", area);
    printf("%.2f\n", circumference);
    return 0;
	
}

void area_peri(float r, float *area_ptr, float *circumference_ptr) {
	float pi = 3.14;
	*area_ptr = pi * r * r;
	*circumference_ptr = 2 * pi * r;
}