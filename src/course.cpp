#include "course_manager.h"

int main() {
    CourseManager cm;

    cm.addCourse(Course(101, "EED460", "Data Structures", 40));
    cm.addCourse(Course(102, "CSE120", "Programming I", 50));

    cm.listCourses();

    return 0;
}
