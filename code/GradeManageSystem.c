#include<stdio.h>
#include<stdlib.h>

typedef struct student {
    int id;
    char name[50];
    float chinese;
    float math;
    float english;
    float sum;
} student;

int ReadStuInfoFromStdin(student **stu){
     int n=0;
     int i=0;
     
     if (scanf("%d",&n)!=1||n<=0)return 0;

     //
     *stu=(student*)malloc(n*sizeof(student));//把外面的*stu当作结构数组来用.
     if (*stu==NULL)return 0;
     for (i=0;i<n;i++)
     {
        scanf("%d %s %f %f %f",&(*stu)[i].id,(*stu)[i].name,&(*stu)[i].chinese,&(*stu)[i].math,&(*stu)[i].english);
        (*stu)[i].sum=(*stu)[i].chinese+(*stu)[i].english+(*stu)[i].math;
     }
     //

     /*用二级指针(错误，我已经通过&stu拿到了外面的*stu的地址，我就不能再通过malloc给它分配另外的地址了)
     stu=(student**)malloc(n*sizeof(student*));
     for (i=0;i<n;i++)
     {
        stu[i]=(student*)malloc(sizeof(student));
        scanf("%d %s %f %f %f",&stu[i]->id,stu[i]->name,&stu[i]->chinese,&stu[i]->math,&stu[i]->english);
        stu[i]->sum=stu[i]->chinese+stu[i]->english+stu[i]->math;
     } 
     */
    return n;

}

int NoPass(student stu[], int n, student **noPassStudent, int *m){
    int i =0;
    *m=0;
    *noPassStudent=(student*)malloc(n*sizeof(student));
    if (*noPassStudent==NULL)return -1;
    for (i=0;i<n;i++)               //*nopassstudent是student *noPassStu,分配了内存后是一个student型数组，每个元素是一个结构
    {
        double average =stu[i].chinese+stu[i].english+stu[i].math;//三科总分
        if (average<180)
        {
            (*noPassStudent)[*m]=stu[i];
            (*m)++;
        }
    }
    return 0;
}

int Pass(student stu[], int n, student **PassStudent, int *m){
    int i =0;
    *m=0;
    *PassStudent=(student*)malloc(n*sizeof(student));
    if (*PassStudent==NULL)return -1;
    for (i=0;i<n;i++)               //*passstudent是student *PassStu,分配了内存后是一个student型数组，每个元素是一个结构
    {
        double average =stu[i].chinese+stu[i].english+stu[i].math;//三科总分
        if (average>180)
        {
            (*PassStudent)[*m]=stu[i];
            (*m)++;
        }
    }    
    return 0;
}

int SortStudents(student stu[], int n) {
    int i,j;
    student temp;
    if (stu==NULL||n<=0)return -1;
    for (i=1;i<n;i++)
    {
        for (j=0;j<n-i;j++)
        {
            if (stu[j].sum<stu[j+1].sum)
            {
                temp=stu[j];
                stu[j]=stu[j+1];
                stu[j+1]=temp;
            }
        }
    }
    return 0;
}

int SearchStudent(student stu[], int n, int id, int *rank, student *rstu){//要查找的id在main函数里已经给出
int i;
int mark=-1;
if (stu==NULL||n<=0)return -1;
for (i=0;i<n;i++)
{
    if (stu[i].id==id)
    {
        *rstu=stu[i];
        *rank=i+1;
        mark=0;
        break;
    }
}

return mark;
}

/* 打印学生信息 */
int PrintStudents(student stu[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d %s %.1f %.1f %.1f 总分=%.1f\n",
               stu[i].id, stu[i].name,
               stu[i].chinese, stu[i].math, stu[i].english, stu[i].sum);
    }
    return 0;
}

int main() {
    int n, rank, id, i, m;
    student *stu = NULL, *noPassStu = NULL, *passStu = NULL, rstu;
    n = ReadStuInfoFromStdin(&stu);
    if (n == 0)printf("read error");
    else PrintStudents(stu, n);

    printf("\n不及格学生--------\n");
    i = NoPass(stu, n, &noPassStu, &m);
    if (i == -1)printf("no pass error");
    else
        PrintStudents(noPassStu, m);

    printf("\n及格学生--------\n");
    i = Pass(stu, n, &noPassStu, &m);
    if (i == -1)printf(" pass error");
    else
        PrintStudents(noPassStu, m);

    printf("\n排序后学生信息--------\n");
    //i = NoPass(stu, n, &noPassStu, &m);
    i = SortStudents(stu, n);
    if (i == -1)printf("sort error");
    else
        PrintStudents(stu, n);

    printf("\n查找的学生信息--------\n");
    scanf("%d", &id);
    i = SearchStudent(stu, n, id, &rank, &rstu);
    if (i == -1)printf("search error");
    else{
        printf("rank:%d\n", rank);
        PrintStudents(&rstu, 1);
    }
    if (stu) {
        free(stu);
        stu = NULL;
    }
    if (noPassStu) {
        free(noPassStu);
        noPassStu = NULL;
    }
    if (passStu) {
        free(passStu);
        passStu = NULL;
    }
    return 0;
}