#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Student {
    int id;
    char name[50];
    int age;
    float mark;
};
int counter = 0;
void create_new_student(struct Student *pStudents, int index) {
    pStudents[index].id = index + 1;
    printf("Enter name: ");
    fgets(pStudents[index].name, 50, stdin);
    pStudents[index].name[strcspn(pStudents[index].name, "\n")] = 0;
    printf("Enter age: ");
    scanf("%d", &pStudents[index].age);
    getchar();
    printf("Enter mark: ");
    scanf("%f", &pStudents[index].mark);
    getchar();
}

void print_list_students(struct Student *pStudents) {
    for (int i = 0; i < counter; i++) {
        printf("---------------------------\n");
        printf("ID: %d\n", pStudents[i].id);
        printf("Name: %s\n", pStudents[i].name);
        printf("Age: %d\n", pStudents[i].age);
        printf("Mark: %.2f\n", pStudents[i].mark);
    }
}

void find_student_by_name(struct Student *pStudents) {
    char student_name[50];
    printf("Enter student's name: ");
    fgets( student_name, sizeof(student_name), stdin);
    student_name[strcspn(student_name, "\n")] = 0;
    printf("student name is: %s\n", student_name);

    for ( int i = 0; i < counter; i++) {
        if ( strcmp(pStudents[i].name, student_name) == 0) {
            printf("-----------Found-----------\n");
            printf("ID: %d\n", pStudents[i].id);
            printf("Name: %s\n", pStudents[i].name);
            printf("Age: %d\n", pStudents[i].age);
        }
    }
    printf("---------------------------\n");
}

int compare_mark(const void *a, const void *b){
    struct Student *student_a = (struct Student *)a;
    struct Student *student_b = (struct Student *)b;
    if (student_a->mark > student_b->mark) return 1;
    if (student_a->mark < student_b->mark) return -1;
    return 0;
}
void update_student_by_id(struct Student *pStudents) {
    char update_id_buffer[10];
    printf("Enter student's id: ");
    fgets( update_id_buffer, sizeof(update_id_buffer), stdin);
    int update_id = atoi(update_id_buffer);
    for ( int i = 0; i < counter; i++) {
        if(pStudents[i].id == update_id) {
            create_new_student(pStudents, i);
            break;
        }
    }
}
void save_student_to_list(struct Student *pStudents) {
    FILE *pFile = fopen("student_list.txt", "a");                    
    if( pFile == NULL) {
        printf("Error creating or opening file.\n");
        return;
    }
    fprintf(pFile, "%d\n", counter);
    for ( int i = 0; i < counter; i++) {
        fprintf(pFile, "ID: %d, Name: %s, Age: %d, Mark: %.2f\n", pStudents[i].id, pStudents[i].name, pStudents[i].age, pStudents[i].mark);
    }
    fclose(pFile);
}

void load_student_from_file(struct Student *pStudents) {
    FILE *pFile = fopen("student_list.txt", "r");
    if ( pFile == NULL) {
        printf("Error opening file.\n");
        return;
    }
    if(fscanf(pFile, "%d", &counter) != 1) {
        printf("Error at reading student count.\n");
        return;
    }

    fgetc(pFile);

    for( int i = 0; i < counter; i++) {
        fscanf(pFile, "%d", &pStudents[i].id);
        fgetc(pFile);
        fgets(pStudents[i].name, sizeof(pStudents[i].name), pFile);
        pStudents[i].name[strcspn(pStudents[i].name, "\n")] = 0;
        fgets(pStudents[i].name, sizeof(pStudents[i].name), pFile);
        pStudents[i].name[strcspn(pStudents[i].name, "\n")] = 0;
        fscanf(pFile, "%d", &pStudents[i].age);
        fgetc(pFile);
        fscanf(pFile, "%f", &pStudents[i].mark);
        fgetc(pFile);
    }
    fclose(pFile);
    printf("Students data loaded successfully.\n");
}

int main() {
    int choice;
    struct Student students[100];
    do {
        printf("\n\n<========== ==========>\n");
        printf("1. Create new student.\n");
        printf("2. List all students.\n");
        printf("3. Find student by name.\n");
        printf("4. Sort student by mark.\n");
        printf("5. Update student by id.\n");
        printf("6. Save list of students to file.\n");
        printf("7. Read students from file.\n");
        printf("0. Exit.\n");
        printf("<========== ==========>\n\n\n");

        printf("Enter choice: ");
        char choice_buffer[10];
        fgets(choice_buffer, sizeof(choice_buffer), stdin);
        choice = atoi(choice_buffer);

        switch( choice ) {
            case 1: 
                printf("Create new student.\n");
                create_new_student(students, counter);
                counter++;
                break;
            case 2:    
                printf("List all student.\n");
                print_list_students(students);
                break;
            case 3:
                printf("Find student by name.\n"); 
                find_student_by_name(students);
                break;
            case 4: 
                printf("Sort student by mark.\n");
                qsort(students, counter, sizeof(struct Student), compare_mark);
                print_list_students(students);
                break;
            case 5:
                printf("Update student by id.\n");
                update_student_by_id(students); 
                break;
            case 6:
                printf("Save list of students to file.\n");
                save_student_to_list(students);
                break;
            case 7:
                printf("Read students from file.\n");
                load_student_from_file(students);
                break;
            case 0:
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    } while ( choice != 0 );
    return 0;
}

