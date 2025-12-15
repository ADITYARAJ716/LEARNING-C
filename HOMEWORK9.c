#include <stdio.h>
#include <string.h>

#define MAX_STUDENTS 100
#define MAX_TEACHERS 50
#define MAX_STAFF 50
#define MAX_SUBJECTS 10

typedef struct {
    char code[10];
    int credits;
    float gradePoint;   // e.g., 10 for A+, 9 for A, etc.
    int totalClasses;
    int classesAttended;
} Subject;

typedef struct {
    int id;
    char name[50];
    char dept[30];
    int semester;
    int subjectCount;
    Subject subjects[MAX_SUBJECTS];
    float cgpa;
    float attendancePercent;
} Student;

typedef struct {
    int empId;
    char name[50];
    char dept[30];
    char designation[30];
} Teacher;

typedef struct {
    int empId;
    char name[50];
    char role[30];
} Staff;

Student students[MAX_STUDENTS];
Teacher teachers[MAX_TEACHERS];
Staff staffMembers[MAX_STAFF];

int studentCount = 0, teacherCount = 0, staffCount = 0;

/* --------- Utility Functions --------- */

void calcStudentCGPA(Student *s) {
    float num = 0.0f, den = 0.0f;
    for (int i = 0; i < s->subjectCount; i++) {
        num += s->subjects[i].gradePoint * s->subjects[i].credits;
        den += s->subjects[i].credits;
    }
    if (den > 0)
        s->cgpa = num / den;
    else
        s->cgpa = 0.0f;
}

void calcStudentAttendance(Student *s) {
    int totalClasses = 0, attended = 0;
    for (int i = 0; i < s->subjectCount; i++) {
        totalClasses += s->subjects[i].totalClasses;
        attended += s->subjects[i].classesAttended;
    }
    if (totalClasses > 0)
        s->attendancePercent = (attended * 100.0f) / totalClasses;
    else
        s->attendancePercent = 0.0f;
}

/* --------- Student Functions --------- */

void addStudent() {
    if (studentCount >= MAX_STUDENTS) {
        printf("Student limit reached.\n");
        return;
    }

    Student s;
    printf("Enter Student ID: ");
    scanf("%d", &s.id);
    printf("Enter Name: ");
    scanf(" %[^\n]", s.name);
    printf("Enter Department: ");
    scanf(" %[^\n]", s.dept);
    printf("Enter Semester: ");
    scanf("%d", &s.semester);

    printf("Enter number of subjects: ");
    scanf("%d", &s.subjectCount);
    if (s.subjectCount > MAX_SUBJECTS) s.subjectCount = MAX_SUBJECTS;

    for (int i = 0; i < s.subjectCount; i++) {
        printf("\nSubject %d code: ", i + 1);
        scanf("%s", s.subjects[i].code);
        printf("Credits: ");
        scanf("%d", &s.subjects[i].credits);
        printf("Grade point: ");
        scanf("%f", &s.subjects[i].gradePoint);
        printf("Total classes: ");
        scanf("%d", &s.subjects[i].totalClasses);
        printf("Classes attended: ");
        scanf("%d", &s.subjects[i].classesAttended);
    }

    calcStudentCGPA(&s);
    calcStudentAttendance(&s);

    students[studentCount++] = s;
    printf("\nStudent added successfully.\n");
}

int findStudentById(int id) {
    for (int i = 0; i < studentCount; i++) {
        if (students[i].id == id) return i;
    }
    return -1;
}

void viewStudent() {
    int id;
    printf("Enter Student ID to view: ");
    scanf("%d", &id);
    int idx = findStudentById(id);
    if (idx == -1) {
        printf("Student not found.\n");
        return;
    }
    Student *s = &students[idx];
    printf("\nID: %d\nName: %s\nDept: %s\nSemester: %d\n",
           s->id, s->name, s->dept, s->semester);
    printf("CGPA: %.2f\nAttendance: %.2f%%\n", s->cgpa, s->attendancePercent);
}

void listStudents() {
    if (studentCount == 0) {
        printf("No students.\n");
        return;
    }
    for (int i = 0; i < studentCount; i++) {
        printf("%d) ID: %d, Name: %s, CGPA: %.2f, Att: %.2f%%\n",
               i + 1,
               students[i].id,
               students[i].name,
               students[i].cgpa,
               students[i].attendancePercent);
    }
}

/* --------- Teacher Functions --------- */

void addTeacher() {
    if (teacherCount >= MAX_TEACHERS) {
        printf("Teacher limit reached.\n");
        return;
    }

    Teacher t;
    printf("Enter Teacher Emp ID: ");
    scanf("%d", &t.empId);
    printf("Enter Name: ");
    scanf(" %[^\n]", t.name);
    printf("Enter Department: ");
    scanf(" %[^\n]", t.dept);
    printf("Enter Designation: ");
    scanf(" %[^\n]", t.designation);

    teachers[teacherCount++] = t;
    printf("\nTeacher added successfully.\n");
}

void listTeachers() {
    if (teacherCount == 0) {
        printf("No teachers.\n");
        return;
    }
    for (int i = 0; i < teacherCount; i++) {
        printf("%d) EmpID: %d, Name: %s, Dept: %s, Desig: %s\n",
               i + 1,
               teachers[i].empId,
               teachers[i].name,
               teachers[i].dept,
               teachers[i].designation);
    }
}

/* --------- Staff Functions --------- */

void addStaff() {
    if (staffCount >= MAX_STAFF) {
        printf("Staff limit reached.\n");
        return;
    }

    Staff st;
    printf("Enter Staff Emp ID: ");
    scanf("%d", &st.empId);
    printf("Enter Name: ");
    scanf(" %[^\n]", st.name);
    printf("Enter Role: ");
    scanf(" %[^\n]", st.role);

    staffMembers[staffCount++] = st;
    printf("\nStaff added successfully.\n");
}

void listStaff() {
    if (staffCount == 0) {
        printf("No staff members.\n");
        return;
    }
    for (int i = 0; i < staffCount; i++) {
        printf("%d) EmpID: %d, Name: %s, Role: %s\n",
               i + 1,
               staffMembers[i].empId,
               staffMembers[i].name,
               staffMembers[i].role);
    }
}

/* --------- Menus --------- */

void studentMenu() {
    int choice;
    do {
        printf("\n--- Student Menu ---\n");
        printf("1. Add Student\n");
        printf("2. View Student by ID\n");
        printf("3. List All Students\n");
        printf("0. Back\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addStudent(); break;
            case 2: viewStudent(); break;
            case 3: listStudents(); break;
            case 0: break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 0);
}

void teacherMenu() {
    int choice;
    do {
        printf("\n--- Teacher Menu ---\n");
        printf("1. Add Teacher\n");
        printf("2. List Teachers\n");
        printf("0. Back\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addTeacher(); break;
            case 2: listTeachers(); break;
            case 0: break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 0);
}

void staffMenu() {
    int choice;
    do {
        printf("\n--- Staff Menu ---\n");
        printf("1. Add Staff\n");
        printf("2. List Staff\n");
        printf("0. Back\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addStaff(); break;
            case 2: listStaff(); break;
            case 0: break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 0);
}

/* --------- Main --------- */

int main() {
    int choice;
    do {
        printf("\n=== College Management System ===\n");
        printf("1. Student Management\n");
        printf("2. Teacher Management\n");
        printf("3. Staff Management\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: studentMenu(); break;
            case 2: teacherMenu(); break;
            case 3: staffMenu(); break;
            case 0: printf("Exiting...\n"); break;
            default: printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
