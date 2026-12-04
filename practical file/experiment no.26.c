#include <stdio.h> 
  
struct Student { 
    int roll; 
    char name[30]; 
    float marks; 
}; 
  
int main() { 
    struct Student s[3] = { 
        {1, "Paras", 88.5f}, 
        {2, "Navya",  91.0f}, 
        {3, "Asya", 79.5f} 
    }; 
  
    printf("Roll\tName\tMarks\n"); 
    for (int i = 0; i < 3; i++) { 
        printf("%d\t%s\t%.2f\n", s[i].roll, s[i].name, s[i].marks); 
    } 
    return 0; 
} 