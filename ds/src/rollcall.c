#include <stdio.h>
typedef struct {
    int number;
    char id[32], name[64], gender[16], college[80];
    double score;
} Student;
typedef struct {
    Student records[100];
    int count;
} RollCall;
int main(void) {
    RollCall table = {0};
    puts("Number ID Name Gender College Score (0 to finish)");
    while (table.count < 100) {
        Student *p = &table.records[table.count];
        if (scanf("%d",&p->number)!=1 || p->number==0) break;
        if (scanf("%31s%63s%15s%79s%lf",p->id,p->name,p->gender,p->college,&p->score)!=5)
            return 1;
        table.count++;
    }
    for (int i=0; i<table.count; i++) {
        Student s = table.records[i];
        printf("%d %s %s %s %s %.2f\n",s.number,s.id,s.name,s.gender,s.college,s.score);
    }
}

