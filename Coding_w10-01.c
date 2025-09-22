#include <stdio.h>
int main(){
     int A;
float score, sum = 0, averagea;
printf("Enter number of students: ");
scanf("%d", &A);
 
printf("Enter 3 student scores(one per line): \n" );
for (int i = 0; i < A; i++){
   printf("Score %d: ", i + 1);
   scanf("%f",&score);
   sum += score;
}
averagea = sum /A;
printf("Number of students = %d\n", A );
printf("averagea score = %0.2f\n",averagea );
return 0;

}