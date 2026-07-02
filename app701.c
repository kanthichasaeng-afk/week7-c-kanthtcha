#include<stdio.h>
int main()
 {
    int count = 5;
    float scores[5]= {80.5,75.5,90.0,65.5,95.0};
   // char grade[5]= {'A','B','C','D','F'};
   
   for (int i=0; i<count; i++)  
    char grade;
    if(scores[i] >= 80.0){
        grade[i]= 'A';
        
    }
    printf("Student %d: Score=%.1f, Grade: %c\n", i + 1, scores[i], grade[i]);
   }
   return 0;
}