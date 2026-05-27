// #include<stdio.h>
// int main()
// {
//     char a[100];
//     int k=0,i,j,p=0,q=1;
//     printf("Enter your string:");
//     scanf("%[^\n]s",a);
//     for(i=0; a[i]!='\0'; i++){
//         if (a[i] == ' '){   p++; }
//         k++;
//     }
//     printf("Length of string is:%d",k-p);

//     for(i=0; i<k-1; i++){
//         for(j=0; j<k-1-i; j++){
//             if(a[i] == a[j+1]){
//                 q++;
//             }
//         }
//         q=1;
//         printf("\nFrequency of %c:%d",a[i],q);
//     }
//     return 0;
// }

#include <stdio.h>

int main() {
    char a[100];
    int i, j, length = 0, actual_length = 0, freq[256] = {0};

 
    printf("Enter your string: ");
    scanf("%[^\n]", a); 

   
    for (i = 0; a[i] != '\0'; i++) {
        length++; 
        if (a[i] != ' ') {
            actual_length++; 
            freq[(unsigned char)a[i]]++; 
        }
    }

    printf("Length of string (excluding spaces): %d\n", actual_length);

    // Print frequency of each character
    printf("Character Frequencies:\n");
    for (i = 0; i < 256; i++) {
        if (freq[i] > 0) {
            printf("'%c' : %d\n", i, freq[i]);
        }
    }

    return 0;
}
