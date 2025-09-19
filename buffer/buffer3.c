#include <stdio.h>

int main() {
    char buf[20];
    
    printf("Enter a word: ");
    scanf("%19s", buf);   // limit to 19 to leave space for '\0'
    printf("You entered: %s\n", buf);


    char buf2[50];
    FILE *f = fopen("data.txt", "r");

    if (!f) return 1;

    fgets(buf2, sizeof(buf2), f); // reads at most sizeof(buf)-1
    printf("File says: %s\n", buf2);

    fclose(f);

    return 0;
}
