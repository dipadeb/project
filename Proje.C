#include<stdio.h>
#include<string.h>

void cExam(int s);
void mathExam(int s);
void result(int s);
void calculatepercentage();
void searchstudent();

char name[3][30];
int id[3];
int s;
int cMark[3]={0}, mMark[3]={0};
int total=50;
int mark[3];
float average[3], percentage[3];

int main()
{
    int subject,option;

    printf("\n========== ONLINE EXAM SYSTEM ==========\n");
    for (s=0;s<3;s++)
    {

        printf("\nStudent%d\n",s+1);
        printf("Enter Student First Name: ");
        scanf("%s",name[s]);

        printf("Enter Student ID: ");
        scanf("%d",&id[s]);

        printf("\nChoose Subject\n");
        printf("1. C Programming\n");
        printf("2. Mathematics\n");

        printf("Enter Your Choice: ");
        scanf("%d",&subject);

        if(subject==1)
        {
            cExam(s);
            mark[s]=cMark[s];
        }
        else if(subject==2)
        {
            mathExam(s);
            mark[s]=mMark[s];
        }
        else
        {
            printf("\nInvalid choice\n");
        }


        average[s]=mark[s]/5.0;


        printf("\nPress 1 to View Result\n");
        printf("Press 0 to Exit\n");

        scanf("%d",&option);

        if(option==1)
        {
            percentage[s] = (mark[s] / 50.0) * 100;
            result(s);

        }

        else
        {
            printf("\nThank you");
        }

    }
    /* Calculate percentage for all 3 students */
    calculatepercentage();

    printf("Percentage = {");

    for (int i = 0; i < 3; i++)
    {
        printf("%.2f", percentage[i]);

        if (i < 2)
            printf(", ");
    }

    printf("}\n");
    searchstudent();


    return 0;
}
void cExam(int s)
{
    int i;
    char ans[5];
    char correct[5]={'A','B','C','B','C'};

    printf("\n====== C Programming Exam ======\n");

    for(i=0;i<5;i++)
    {
        if(i==0)
        {
            printf("\n1. Who developed C Language?\n");
            printf("A. Dennis Ritchie\nB. James Gosling\nC. Guido Van Rossum\nD. Bjarne Stroustrup\n");
        }

        else if(i==1)
        {
            printf("\n2. Which header file is used for printf()?\n");
            printf("A. math.h\nB. stdio.h\nC. string.h\nD. conio.h\n");
        }

        else if(i==2)
        {
            printf("\n3. Which symbol ends a C statement?\n");
            printf("A. :\nB. ,\nC. ;\nD. .\n");
        }

        else if(i==3)
        {
            printf("\n4. Which function is used for input?\n");
            printf("A. printf()\nB. scanf()\nC. puts()\nD. gets()\n");
        }

        else
        {
            printf("\n5. C is a ______ language.\n");
            printf("A. High Level\nB. Low Level\nC. Middle Level\nD. Machine Level\n");
        }

        printf("Answer: ");
        scanf(" %c",&ans[i]);

        if(ans[i]==correct[i])
        {
            cMark[s] += 10;
        }
    }
}
void mathExam(int s)
{
    int i;
    char ans[5];
    char correct[5]={'B','B','A','C','D'};

    printf("\n====== Mathematics Exam ======\n");

    for(i=0;i<5;i++)
    {
        if(i==0)
        {
            printf("\n1. 15 + 10 = ?\n");
            printf("A. 20\nB. 25\nC. 30\nD. 35\n");
        }

        else if(i==1)
        {
            printf("\n2. 20 - 8 = ?\n");
            printf("A. 10\nB. 12\nC. 15\nD. 18\n");
        }

        else if(i==2)
        {
            printf("\n3. 7 x 6 = ?\n");
            printf("A. 42\nB. 36\nC. 48\nD. 56\n");
        }

        else if(i==3)
        {
            printf("\n4. 81 / 9 = ?\n");
            printf("A. 8\nB. 7\nC. 9\nD. 10\n");
        }

        else
        {
            printf("\n5. Square root of 64 = ?\n");
            printf("A. 6\nB. 7\nC. 9\nD. 8\n");
        }

        printf("Answer: ");
        scanf(" %c",&ans[i]);

        if(ans[i]==correct[i])
        {
            mMark[s] += 10;
        }
    }
}
void calculatepercentage()
{
    int i;

    for (i = 0; i < 3; i++)
    {
        percentage[i] = (mark[i] / 50.0) * 100;
    }
}


void result(int s)
{
    printf("\n========== RESULT ==========\n");

    printf("Student Name : %s\n",name[s]);
    printf("Student ID   : %d\n",id[s]);

    if(cMark[s]>0)
        printf("C Programming Marks : %d\n",cMark[s]);

    if(mMark[s]>0)
        printf("Mathematics Marks   : %d\n",mMark[s]);

    printf("Total Marks  : %d\n",total);
    printf("Average      : %.2f\n",average[s]);
    printf("Percentage   : %.2f%%\n",percentage[s]);

    printf("\nThank You For Taking The Online Exam.\n");
}
void searchstudent()
{
    int searchID;
    int i;
    int found = 0;

    printf("\nEnter Student ID to Search: ");
    scanf("%d", &searchID);

    for(i = 0; i < 3; i++)
    {
        if(id[i] == searchID)
        {
            printf("\nStudent Found!\n");
            printf("Name       : %s\n", name[i]);
            printf("ID         : %d\n", id[i]);
            printf("Percentage : %.2f%%\n", percentage[i]);

            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("\nStudent Not Found!\n");
    }
}
