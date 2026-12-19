#include<stdio.h>
struct emertxe_staff{
    char name[20];
    int experience;
    int sal;
};
struct emertxe_ss_team{
    char placed_student_name[30];
    int package;
};
struct emertxe_batches{
    int batch_no;
    int batch_time;
};
struct emertxe{
    struct emertxe_staff staff[3];
    struct emertxe_ss_team team[3];
    struct emertxe_batches batches[3];
};
void print(struct emertxe *e1,int size){
    printf("Emertxe Staff Information :\n");
    printf("\n");
    for(int i = 0 ; i < size ; i++){
        printf("Enter information for %d member:\n",i+1);
        printf("%s\n%d\n%d\n",e1->staff[i].name,e1->staff[i].experience,e1->staff[i].sal);
        printf("\n");
    }

    printf("Emertxe Student success team information :\n");
    printf("\n");
    for(int i = 0 ; i < size ; i++){
        printf("Enter information for %d placed student:\n",i+1);
        printf("%s\n%d\n",e1->team[i].placed_student_name,e1->team[i].package);
        printf("\n");
    }

    printf("Emertxe Batch Information :\n");
    printf("\n");
    for(int i = 0 ; i < size ; i++){
        printf("Enter information for %d member:\n",i+1);
        printf("%d\n%d\n",e1->batches[i].batch_no,e1->batches[i].batch_time);
        printf("\n");
    }
}
void scan(struct emertxe *e1,int size){
    printf("Emertxe Staff Information :\n");
    printf("\n");
    for(int i = 0 ; i < size ; i++){
        printf("Enter information for %d member:",i+1);
        scanf("%19s %d %d",(*e1).staff[i].name,&(*e1).staff[i].experience,&(*e1).staff[i].sal);
        printf("\n");
    }

    printf("Emertxe Student success team information :\n");
    printf("\n");
    for(int i = 0 ; i < size ; i++){
        printf("Enter information for %d placed student:",i+1);
        scanf("%29s %d",(*e1).team[i].placed_student_name,&(*e1).team[i].package);
        printf("\n");
    }

    printf("Emertxe Batch Information :\n");
    printf("\n");
    for(int i = 0 ; i < size ; i++){
        printf("Enter information for %d member:",i+1);
        scanf("%d %d",&(*e1).batches[i].batch_no,&(*e1).batches[i].batch_time);
        printf("\n");
    }
}
int main(){

    struct emertxe e1;
    int size=3;
    scan(&e1,size);
    printf("---------------------------------------------\n");
    print(&e1,size);

    return 0;
}
