struct stu
{
        int rollno;
        char name[20];
        float percent;
        struct stu *next;
};

typedef struct stu stu;


//function declerations 
void stud_add(stu **);

void stud_show(stu *);

void stud_del(stu **);

void stud_mod(stu **);

void delete_all(stu **);

void sort_list(stu *);

void reverse_list(stu **);

void save_list(stu *);




//helper functions

int count_node(stu *);

void sort_by_name(stu *);

void sort_by_percent(stu *);
