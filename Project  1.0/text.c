#include <stdio.h>
#include <stdlib.h>


struct student
{
	int roll;
	float maths, english, hindi, science, sst;
	char name[30];
	char fname[30];
	float per, tot;
};

void teacherlog();
void studentlog();
void menu();

void stdrec(); // student record
void academicrec(); // Academicrecord
void dashboard(); // dashboard

void profil();
void totalstd();
void ranklist();
void add();
void show();
void search();
void edit();
void marks();
void remo(); // for delete student recored ! 



int main()
{
   struct student s[10];
   
	int i, j, n,key,pass;
	
	system("cls");

	printf("==================================================\n");
	printf("|     Welcome To Student Management System       |\n");
	printf("==================================================\n\n");

    
	printf("----------------------------\n");
	printf("| 1. Teacher Login         |\n");
	printf("----------------------------\n");
	printf("| 2. Student Login         |\n");
	printf("----------------------------\n");
	printf("| 3. Close Program         |\n");
	printf("----------------------------\n");
	printf("\n");
	
	printf("Entre the choice:- ");
	scanf("%d",&key);
	
	switch (key)
	   {
		case 1: 
		
	           printf("Entre the Your Id:-");
	           scanf("%d",&pass);
	           printf("\n");
	
	           if(12345==pass){
		       printf("Succescfully Login...\n");
		       printf("\n");
		       teacherlog();  
		       }
		       else{printf("Wrong ID");
			   }
			   
			   break;
		       
	    case 2:
		       studentlog();  
			   break;
		case 3: exit(0); break;
	    
		
		default: printf("Wrong Option!"); break;
 	    }
 	    
		return 0;
}

//-----------------------------teacher login---------------------------------!
void teacherlog(){
	int ab;
	
		printf("================================\n");
		printf("|        Teacher Portal        |\n");
		printf("================================\n");
		printf("\n");
		
		
		printf("----------------------------\n");
		printf("| 1.Student Record         |\n"); //-------done-----
		printf("----------------------------\n");
		printf("| 2.Academic Record        |\n"); //-------done-----
		printf("----------------------------\n");
		printf("| 3.Dashboard              |\n");
		printf("----------------------------\n");
		printf("| 4.Logout                 |\n");
		printf("----------------------------\n");
		
		printf("\n");
		printf("Entre The Option:- ");
		scanf("%d",&ab);
		printf("\n");
		
		switch(ab){
			case 1: stdrec(); break;
			case 2: academicrec(); break;
			case 3: dashboard(); break;
			case 4: return; break;
            
            default: printf("Wrong optiom");
		}
}

//----------------------------std rec-------------------------------------!	
void stdrec(){
	int ab;
		
		
		printf("============================\n");
        printf("| Student Record           | \n");
		printf("============================\n");
		printf("\n");
		printf("----------------------------\n");
		printf("| 1.Add Student            |\n");
		printf("----------------------------\n");
		printf("| 2.Search Student         |\n");
		printf("----------------------------\n");
		printf("| 3.View Student list      |\n");       
		printf("----------------------------\n");
		printf("| 4.Delete Student         |\n");
		printf("----------------------------\n");
		printf("| 5.Exit                   |\n");
		printf("----------------------------\n\n");

		printf("\nPress Enter The Option:- ");
		scanf("%d", &ab);
		printf("\n");

		switch (ab)
		{
		case 1:
			add();
			break;
		case 2:
			search();
			break;
		case 3:
			show();
			break;
		case 4:
			remo();
			break;
		case 5:
			teacherlog();
			break;
			
		default:
			printf("Wrong Option!");
			break;
		}
		
}

//-----------------------------student login ---------------------------------!
studentlog(){
	 
	 int ab;
	
		printf("================================\n");
		printf("|        Student Portal        |\n");
		printf("================================\n");
		printf("\n");
		
		
		printf("----------------------------\n");
		printf("| 1.Profil                 |\n");
		printf("----------------------------\n");
		printf("| 2.Logout                 |\n");
		printf("----------------------------\n");
		
		printf("\n");
		printf("Entre The Option:- ");
		scanf("%d",&ab);
		printf("\n");
		
		switch(ab){
			case 1: search(); break;
			case 2: return; break;
            
            default: printf("Wrong optiom");
		}
	
}
//----------------------------acedemic record --------------------------------!
void dashboard(){
	int ab;
		
		printf("============================\n");
        printf("| Dashboard                |\n");
		printf("============================\n");
		printf("\n");
		printf("----------------------------\n");
		printf("| 1.Enter Marks            |\n");
		printf("----------------------------\n");
		printf("| 2.Update Marks           |\n");
		printf("----------------------------\n");
		printf("| 3.View Marksheet         |\n");       
		printf("----------------------------\n");
		printf("| 4.Exit                   |\n");
		printf("----------------------------\n\n");

		printf("\nPress Enter The Option:- ");
		scanf("%d", &ab);

		switch (ab)
		{
		case 1:
			marks();
			break;
		case 2:
		    edit();
			break;
		case 3:
			edit(); // marks sheets
			break;
		case 4:
			teacherlog();
			break;
		default:
			printf("Wrong Option!");
			break;
		}
		
}
//---------------------------- dashboard --------------------------------!
void academicrec(){
	
	int ab;
	
		printf("=========================\n");
        printf("| Academic Record       | \n");
		printf("=========================\n");
		
		printf("\n");
		
		printf("--------------------------\n");
		printf("| 1.Total Student        |\n");
		printf("--------------------------\n");
		printf("| 2.Rank List            |\n");
		printf("--------------------------\n");
		printf("| 3.Exit                 |\n");
		printf("--------------------------\n\n");
		
		printf("\nPress Enter The Option:- ");
		scanf("%d", &ab);

		switch (ab)
		{
		case 1:
			totalstd();
			break;
		case 2:
		    ranklist();
			break;
		case 3:
			teacherlog();
			break;
		default:
			printf("Wrong Option!");
			break;
		}
}
//-----------------------------total student ---------------------------------!
void totalstd(){
	
	int i = 0, se = 1;
	FILE *fp;

	struct student s[10];

	fp = fopen("student.txt", "rb");

	if (fp == NULL)
	{
		printf("No Record Found !");
		return;
	}
	printf("\n");
	printf("-----------------------------------------------\n");
	printf(" S.NO  Roll   Name          Father Name       |\n");
	printf("-----------------------------------------------");

	while (fread(&s[i], sizeof(struct student), 1, fp))
	{
		printf("\n %-5d %-6.3d %s %s", se, s[i].roll, s[i].name, s[i].fname);
		i+= 1, se++;
	}
	fclose(fp);
}
//-----------------------------adding---------------------------------!

void add()
{
	FILE *fp;
	struct student s[10];
	int n, i, l = 1;

	fp = fopen("student.txt", "ab");

	if (fp == NULL)
	{
		printf("File error");
		return;
	}

	printf("\nEntre The Number Of Adding Student:- ");
	scanf("%d", &n);
	printf("\n\n");

	for (i = 0; i < n; i++)
	{
		if (i > 0)
		{
			printf("\n");
			printf("\n");
		}
		printf("==========Enter The %d Student Details===========\n", l);
		printf("\n");

		printf("Enter The Roll Number:- ");
		scanf("%d", &s[i].roll);

		getchar();

		printf("Enter The Name:- ");
		fgets(s[i].name, sizeof(s[i].name), stdin);
	

		printf("Enter The Father Name:- ");
		fgets(s[i].fname, sizeof(s[i].fname), stdin);
		
		printf("\n");
		fwrite(&s[i], sizeof(struct student), 1, fp);
		printf("Student Added Successfully...\n");

		l++;
	}

	fclose(fp);
}

//-----------------------------show---------------------------------!
void show()
{
	int i = 0, se = 1;
	FILE *fp;

	struct student s[10];

	fp = fopen("student.txt", "rb");

	if (fp == NULL)
	{
		printf("No Record Found !");
		return;
	}
	printf("\n");
	printf("-----------------------------------------------\n");
	printf(" S.NO  Roll   Name                Percentage  |\n");
	printf("-----------------------------------------------");

	while (fread(&s[i], sizeof(struct student), 1, fp))
	{
		printf("\n %-5d %-6.3d %s %.2f%%", se, s[i].roll, s[i].name, s[i].per);
		i+= 1, se++;
	}
	fclose(fp);

}

//-----------------------------Search---------------------------------!

void search()
{
	int found = 0, i = 0;
	int roll;

	FILE *fp;

	struct student s[10];

	fp = fopen("student.txt", "rb");

	if (fp == NULL)
	{
		printf("No Record Found !");
		return;
	}

	printf("Entre The Roll No:- ");
	scanf("%d", &roll);

	while (fread(&s, sizeof(struct student), 1, fp))
	{
		if (s[i].roll == roll)
		{
            printf("\nStudent Found!\n");
            printf("Name: %s", s[i].name);
            printf("Father Name: %s", s[i].fname);
            printf("\n");
			printf("Maths:-%.2f\n",s[i].maths);
			printf("English:-%.2f\n",s[i].english);
			printf("Hindi:-%.2f\n",s[i].hindi);    
			printf("Science:-%.2f\n",s[i].science);
			printf("Sst:-%.2f\n",s[i].sst);
			printf("Maths:-%.2f\n",s[i].maths);
            printf("Percentage:-%.2f%%\n", s[i].per);
            found = 1;
            break;
		}
		i+1;
	}
    if (!found)
        printf("Student Not Found!");
    
    
	fclose(fp);
}

//---------------------------------edit-------------------------------------!
void edit()
{
	int i = 0;
	int roll;

	FILE *fp;

	struct student s[10];

	fp = fopen("student.txt", "rb+");

	if (fp == NULL)
	{
		printf("No Record Found !");
		return;
	}

	printf("Entre The Roll No:- ");
	scanf("%d", &roll);

	while (fread(&s, sizeof(struct student), 1, fp))
	{
		if (s[i].roll == roll)
		{

        printf("\n");
		printf("==========Candidate details================\n");
		printf("\n");

		printf("Roll No:- %03d\n", s[i].roll);
		printf("Student Name:- %s", s[i].name);
		printf("Father Name:-  %s\n", s[i].fname);
		printf("Maths Marks:-   %.2f\n", s[i].maths);
		printf("English Marks:- %.2f\n", s[i].english);
		printf("Science Marks:- %.2f\n", s[i].science);
		printf("Hindi Marks:-   %.2f\n", s[i].hindi);
		printf("S.ST Marks:-    %.2f\n", s[i].sst);
		
		printf("\n");
		printf("==========Candidate marks Edit===========\n");
		printf("\n");
		
        getchar();
        
	
        printf("Enter The Marks Of Maths:- ");
		scanf("%f", &s[i].maths);

		printf("Enter The Marks Of English:- ");
		scanf("%f", &s[i].english);

		printf("Enter The Marks Of Science:- ");
		scanf("%f", &s[i].science);

		printf("Enter The Marks Of Hindi:- ");
		scanf("%f", &s[i].hindi);

		printf("Enter The Marks Of S.ST:- ");
		scanf("%f", &s[i].sst);

		s[i].tot = s[i].maths + s[i].english + s[i].science + s[i].hindi + s[i].sst;
		s[i].per = s[i].tot / 5;
		
		fseek(fp, -sizeof(struct student), SEEK_CUR);
        fwrite(&s[i], sizeof(struct student), 1, fp);
        printf("\nUpdated Successfully!");
        break;	
		}
		i + 1;
	}

	fclose(fp);
}
//-----------------------------addding marks---------------------------------!
void marks(){

int i = 0;
	int roll;

	FILE *fp;

	struct student s[10];

	fp = fopen("student.txt", "rb+");

	if (fp == NULL)
	{
		printf("No Record Found !");
		return;
	}

	printf("Entre The Roll No:- ");
	scanf("%d", &roll);

	while (fread(&s, sizeof(struct student), 1, fp))
	{
		if (s[i].roll == roll)
		{

        printf("\n");
		printf("==========Candidate details================\n");
		printf("\n");

		printf("Roll No:- %03d\n", s[i].roll);
		printf("Student Name:- %s", s[i].name);
		printf("Father Name:- %s\n", s[i].fname);
		
		printf("\n");
		printf("==========Marks Upload Portal===========\n");
		printf("\n");
		
	
        printf("Enter The Marks Of Maths:- ");
		scanf("%f", &s[i].maths);

		printf("Enter The Marks Of English:- ");
		scanf("%f", &s[i].english);

		printf("Enter The Marks Of Science:- ");
		scanf("%f", &s[i].science);

		printf("Enter The Marks Of Hindi:- ");
		scanf("%f", &s[i].hindi);

		printf("Enter The Marks Of S.ST:- ");
		scanf("%f", &s[i].sst);

		s[i].tot = s[i].maths + s[i].english + s[i].science + s[i].hindi + s[i].sst;
		s[i].per = s[i].tot / 5;
		
        fwrite(&s[i], sizeof(struct student), 1, fp);
        printf("\nUpdated Successfully!");
        break;	
		}
		i + 1;
	}

	fclose(fp);
	
}
//-----------------------------Delete the student data-----------------------!
void remo(){
	
    int roll,i=0, found = 0;
    
	FILE *fp, *temp;
    
	struct student s[10];

    fp = fopen("student.txt", "rb");
    temp = fopen("temp.txt", "wb");

    if (fp == NULL)
    {
        printf("No Record Found !");
        return;
    }

    printf("Enter Roll No to Delete:- ");
    scanf("%d", &roll);

    while (fread(&s[i], sizeof(struct student), 1, fp))
    {
        if (s[i].roll == roll)
        {
            found = 1;
            printf("Student Deleted Successfully!\n");
        }
        else
        {
            fwrite(&s[i], sizeof(struct student), 1, temp);
        }
        i++;
    }

    fclose(fp);
    fclose(temp);

    remove("student.txt");
    rename("temp.txt", "student.txt");

    if (!found)
        printf("Student Not Found!");
}


//----------------------------- rank list----------------------------------!
void ranklist()
{
    struct student s[100];
    int count = 0, i, j;
    FILE *fp;

    fp = fopen("student.txt", "rb");
    if (fp == NULL)
    {
        printf("No Record Found !");
        return;
    }

    while (fread(&s[count], sizeof(struct student), 1, fp))
        count++;

    fclose(fp);

    for (i = 0; i < count - 1; i++)
    {
        for (j = i + 1; j < count; j++)
        {
            if (s[i].per < s[j].per)
            {
                struct student temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    printf("\nRank List:\n");
    for (i = 0; i < count; i++)
    {
        printf("%d. %s - %.2f%%\n", i + 1, s[i].name, s[i].per);
    }
}


