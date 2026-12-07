#include <stdio.h>
#include <string.h>

int main() {
	char src[100];  // Source string
	char dest[100]; // Destination string
	
	// Input string from the user
    
    
    // Input string from the user (reads the full line including spaces)
    fgets(src, 100, stdin);
    
    // Remove the trailing newline added by fgets
    src[strcspn(src, "\n")] = '\0';

    // Copy src to dest using the in-built strcpy() function
    strcpy(dest, src);
    
    
    //Type your content here
    
    
    
	// Print the copied string
	printf("%s\n", dest);
	
	return 0;
}
