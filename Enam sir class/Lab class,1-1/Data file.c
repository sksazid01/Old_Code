#include <stdio.h>
struct student{
    char fname[50], lname[50], hometown[30];
    int age, id;
}gobets[2000];
int cnt;

int cmp_std(const void *a, const void *b)
{
    struct student *p=(struct student*)a;
    struct student *q=(struct student*)b;
    if(p->age!=q->age) return q->age - p->age;
    if(strcmp(p->hometown,q->hometown)) return strcmp(p->hometown,q->hometown);
    return p->id - q->id;
}


int main()
{
    char line[1000];
    FILE *in = fopen("student_data.csv","r+"), *out;
    fgets(line, 1000, in);

    while(!feof(in))
    {
        fscanf(in,"%d,%[^,],%[^,],%*[^,],%*[^,],%*[^,],%[^,],%d,%*s",
               &gobets[cnt].id,gobets[cnt].fname,gobets[cnt].lname,
               gobets[cnt].hometown,&gobets[cnt].age);
//        printf("%d,%s,%s,%s,%d\n",gobets[cnt].id,gobets[cnt].fname,
//               gobets[cnt].lname,gobets[cnt].hometown,gobets[cnt].age);
        cnt++;
    }
    fclose(in);
    qsort(gobets,cnt,sizeof(struct student), cmp_std);
    out = fopen("student_sorted_data.csv","w+");
    for (int i = 0; i<cnt; i++)
        fprintf(out,"%d,%s,%d,%s,%s\n",gobets[i].age,gobets[i].hometown,gobets[i].id
               ,gobets[i].fname,gobets[i].lname);
    fclose(out);

    return 0;
}
