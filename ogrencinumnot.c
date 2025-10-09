#include<stdio.h>
#include<stdlib.h>
#include<math.h>

void findMaxMinNote();
void takeNote();
void takeId();
int studentId[100];
int studentNote[100];
int numberofStudent, k=0,z,reserveId=0,reserveNote=0;

int main(){
    printf("Öğrenci sayısını giriniz:");
    scanf("%d",&numberofStudent);
    takeId();
    takeNote();
    findMaxMinNote();
    return 0;
}


void takeId(){
    for(k=0 ; k<numberofStudent ; k++){
        printf("Öğrenci numarasını giriniz:");
        scanf("%d",&studentId[k]);
    }     
}


void takeNote(){
    for(k=0 ; k<numberofStudent ; k++){
        printf("Öğrenci notunu giriniz:");
        scanf("%d",&studentNote[k]);
    }    
}


void findMaxMinNote(){
   
    for(k=0 ; k<numberofStudent ; k++){
        for(z=k+1 ; z<numberofStudent ; z++){
            if(studentNote[z]<studentNote[k]){
                reserveNote=studentNote[k];
                studentNote[k]=studentNote[z];
                studentNote[z]=reserveNote;

                reserveId = studentId[k];
                studentId[k] = studentId[z];
                studentId[z]= reserveId;

            }
        }
    }
    printf("%d ",studentId[numberofStudent-1]);
    printf("%d\n",studentNote[numberofStudent-1]);
     printf("%d ",studentId[0]);
    printf("%d",studentNote[0]);


}
