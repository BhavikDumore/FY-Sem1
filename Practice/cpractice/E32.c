#include <stdio.h>

int main() {
    // Test Case 1
    char s1[] = "codeleet";
    int indices1[] = {4, 5, 6, 7, 0, 2, 1, 3};
    int length1 = 8;  // Length of string s1
    
    // Create an array to store the shuffled string
    char res1[length1 + 1];
    
    // Shuffle the characters according to indices
    for (int i = 0; i < length1; i++) {
        res1[indices1[i]] = s1[i];
    }
    res1[length1] = '\0';  // Null-terminate the string
    printf("%s\n", res1);  // Output: "leetcode"
    
    // Test Case 2
    char s2[] = "abc";
    int indices2[] = {0, 1, 2};
    int length2 = 3;  // Length of string s2
    
    // Create an array to store the shuffled string
    char res2[length2 + 1];
    
    // Shuffle the characters according to indices
    for (int i = 0; i < length2; i++) {
        res2[indices2[i]] = s2[i];
    }
    res2[length2] = '\0';  // Null-terminate the string
    printf("%s\n", res2);  // Output: "abc"

    return 0;
}
