#include <stdio.h>

struct date{
    int day;
    int month;
    int year;
};
typedef int age;
typedef long long ll;
typedef struct address{
    age flat_no, house_no, road_no;
    char street_name[50], area[50];
    char country[20];
} location;
/**
struct node{
    int val;
    struct node next;
};

struct node{
    int val;
    struct node *next;
};
*/
struct student {
    ll reg;
    char name[50];
    char dept[5];
    struct date birthdate;
    double cgpa;
    age k;
} z, cse19[150];

const struct {
    char name[50];
    ll count;
} the_supreme_power = {"The Almighty"};

void take_student_info(struct student *x)
{
    scanf("%lld %s %s %2d%2d%4d %lf", &((*x).reg),x->name,(*x).dept,&x->birthdate.day, /// &(*x).birth_day
          &(*x).birthdate.month, &(*x).birthdate.year, &(*x).cgpa);
}

void print_student_info(struct student x)
{
    printf("Hi %s!\nGreeting from the department of %s. You are holding registration \
number %lld. Your birthday is on %02d/%02d/%4d.\nGlad to hear that your CGPA till now\
 is %.2lf\nThank you!\n", x.name,x.dept, x.reg, x.birthdate.day, x.birthdate.month,
           x.birthdate.year, x.cgpa);
}

int main()
{
    printf("Memory of tsp = %d\n", sizeof(the_supreme_power));
    printf("Memory of z.birthdate = %d\n", sizeof(z.birthdate));
    printf("Memory of z = %d\n", sizeof(z));
    struct student x, y={2022331499, "Mr. Dot Dot", "CSE", 29,02,2004, 2.00}, cse20[150], cse133[150];
    const float PI= 3.14159;
//    take_student_info(&z);
//    print_student_info(z);
    print_student_info(y);
    /// the_supreme_power.name[0] = 'H';
//    PI = 25.4;

    location chalie={21,56,6,"Down Street", "Sylheti London", "Bangladesh"};

    printf("Flat no. = %d\nCountry = %s\n",chalie.flat_no, chalie.country);

    return 0;
}

/**
2021331199 Shamsu CSE 04072022 4.00
2021331199 Shamsu CSE 04 07 2022 4.00
*/
