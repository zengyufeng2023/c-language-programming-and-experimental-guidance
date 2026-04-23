#include <stdio.h>
#include <string.h>
int n;
char c;//全局变量
struct student//结构体类型
{
   char num[10];
   char name[10];
   float math;
   float chinese;
   float english;
};
void input(struct student *p)//基本信息输入
{
    scanf("%s%s%f%f%f",(*p).num,p->name,&p->math,&p->chinese,&p->english);
}
void output(struct student *p)// 基本信息输出
{
    printf("%-8s%-8s%-8.0f%-8.0f%-8.0f\n",p->num,p->name ,p->math,p->chinese,p->english);

}
//增加
void insert(struct student *p)//在数组尾部插入信息，实际就是对第n个数组元素的5个成员分别赋值
{
    printf("~~~~~~~~~~~~~增加学生信息~~~~~~~~~~~~~~\n\n");
    printf("请输入新同学的相关信息:\n");
    while(1)
    {
    fflush(stdin);
    printf("请输入新同学的学号:");
    gets((p+n)->num);
    printf("请输入新同学的姓名:");
    gets((p+n)->name);
    printf("请输入新同学的数学成绩:");
    scanf("%f",&(p+n)->math);
    printf("请输入新同学的语文成绩:");
    scanf("%f",&(p+n)->chinese);
    printf("请输入新同学的英语成绩:");
    scanf("%f",&(p+n)->english);
    n++;//人数+1
    printf("增加成功！\n\n");
    printf("是否继续:是请输入'Y'或'y',否请输入'N'或'n':");
    getchar();
    c=getchar();
    if(c=='Y'||c=='y')continue;
    else if(c=='N'||c=='n')break;
    }
 }
void show(struct student *stu)
{
    int i;
    printf("\n\n所有学生的相关信息有：\n");
    printf("*************************************\n\n");
    printf("%-8s%-8s%-8s%-8s%-8s\n","学号","姓名","数学","语文","英语");
    for(i=0;i<n;i++)
        output(&stu[i]);
    printf("\n*************************************\n\n");

}
//删除
int del(struct student *a)
{
   char d_num[10];
   int i,j,r=0;//r是返回值，默认值是0，i是查找的循环变量，j是删除的循环变量
   getchar();

   printf("请输入要删除的同学的学号：");
   gets(d_num);
   for(i=0;i<n;i++)
   if(strcmp(d_num,a[i].num)==0)//查找d_num是否和学生数组中的学号匹配
    {
       for(j=i;j<n;j++)a[j]=a[j+1];//从第i+1个元素开始到最后一个，每个元素前移一位
       n=n-1;//元素个数减1
       r=1;
       i--;
    }
    return r;//返回r
}
//修改
void modify(struct student *a)//根据姓名修改学生信息.
{
  char name[10];//1用来保存从键盘上输入的名字,c作为一个开关变量
  int i;
  printf("~~~~~~~~~~~~~修改学生信息~~~~~~~~~~~~~~\n\n");
  while(1)
    {
      fflush(stdin);//清空缓存
      printf("请输入要修改的同学的姓名:");
      gets(name);
      for(i=0;i<n;i++)
      if(strcmp(name ,a[i].name)==0)//查找nane是否和学生数组中的姓名匹配
        {//修改,实际就是用新内容覆盖旧内容
          printf("请输入新的学号:");
          gets(a[i].num);
          printf("请输入新的姓名:");
          gets(a[i].name);
          printf("请输入新的数学成绩:");
          scanf("%f",&a[i].math);
          printf("请输入新的语文成绩:");
          scanf("%f",&a[i].chinese);
          printf("请输入新的英语成绩:");
          scanf("%f",&a[i].english);
          printf("修改成功!\n\n");
          break;
        }
     if(i==n)
     printf("找不到该同学!\n");
     printf("是否继续:是请输入'Y'或'y',否请输入'N'或'n':");
     getchar();
     c=getchar();
     if(c=='Y'||c=='y')continue;
     else if(c=='N'||c=='n')break;
   }
}
//查找
void find(struct student *a)
{
char name[10];
	int r=0,i;
	printf("~~~~~~~~~~~~~查找学生信息~~~~~~~~~~~~~~\n\n");
	while(1)
    {
	  fflush(stdin);

	  printf("请输入要查找学生的姓名：");
	  gets(name);
	  for(i=0;i<n;i++)
        {
		   if(strcmp(name,a[i].name)==0)
		     {
              printf("已找到，相关信息为：\n");
			  printf("学号：%s\n姓名：%4s\n数学：%2.0f\n语文：%2.0f\n英语：%2.0f\n",a[i].num,a[i].name,a[i].math,a[i].chinese,a[i].english);
			  r=1;
		    }
	    }
     if(r==0)printf("Not Found!\n");
     printf("是否继续:是请输入'Y'或'y',否请输入'N'或'n':");
     c=getchar();
     if(c=='Y'||c=='y')continue;
     else if(c=='N'||c=='n')break;
	}
}
void main()
{
   struct student stu[50];//定义结构体变量stu,用来保存学生信息
   int i;
   printf("请输入学生个数：");
   scanf("%d",&n);//从健盘上输入初始人数
  for(i=0;i<n;i++)
     {
       printf("请输入第%d学生的相关信息:(学号、姓名、数语英）\n",i+1);
       input(stu+i);//stu+i===>&stu[i]
     }
   show(stu);//显示所有学生信息.
   insert(stu);
   show(stu);
   printf("~~~~~~~~~~~~~删除学生信息~~~~~~~~~~~~~~\n\n");
   while(1)
   {
       if(del(stu)==1)
    {
      printf("删除成功! \n");

    }
  else printf("\n找不到该同学相关信息");
   printf("\n是否继续:是请输入'Y'或'y',否请输入'N'或'n':");
     c=getchar();
     if(c=='Y'||c=='y')continue;
     else if(c=='N'||c=='n')break;
   }show(stu);
  modify(stu);
  show(stu);
  find(stu);
  printf("\n\n~~~~~~~~~~~~~~~~~~结束~~~~~~~~~~~~~~~~~~~\n");
}
//211603020107 曾玉凤
