#include <stdio.h>
#include <math.h>

// Function to check if a number is prime
int is_prime(int n) {
	
   if (n <= 1) {
        return 0;
    }
    if (n == 2) {
        return 1;
    }
    if (n % 2 == 0) {
        return 0;
    }
    int limit = (int)sqrt(n);
    for (int i = 3; i <= limit; i += 2) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
	
	
}

// Function to check if a number is an Armstrong number
int is_armstrong(int n) {
	
	 int original = n;
    int count = (int)(log10(n) + 1);
    int sum = 0;
    while (n > 0) {
        int digit = n % 10;
        sum += (int)pow(digit, count);
        n /= 10;
    }
    return sum == original;
	
}

int main() {
	int n;
	
	// Input from the user
	scanf("%d", &n);
	
	// Check if the number is prime
	if (is_prime(n))
		printf("%d is prime\n", n);
	else
		printf("%d is not prime\n", n);
	
	// Check if the number is an Armstrong number
	if (is_armstrong(n))
		printf("%d is Armstrong\n", n);
	else
		printf("%d is not Armstrong\n", n);
	
	return 0;
}
