
#include <iostream>
#include <string>
using namespace std;

// ===== 1. Student =====
class Student {
private:
    string name;
    int age;
    string grade;
    string id;
    string section;

public:
    Student() {
        name = "Unknown";
        age = 0;
        grade = "N/A";
        id = "000";
        section = "A";
    }
    Student(string n, int a, string g, string i, string s) {
        name = n;
        age = a;
        grade = g;
        id = i;
        section = s;
    }
    Student(Student &s) {
        name = s.name;
        age = s.age;
        grade = s.grade;
        id = s.id;
        section = s.section;
    }
    ~Student() {
        cout << "Destructor called for Student: " << name << endl;
    }
    void setName(string n){
        name = n;
    }
    void setAge(int a){
        age = a;
    }
    void setGrade(string g){
        grade = g;
    }
    void setId(string i){
        id = i;
    }
    void setSection(string s){
        section = s;
    }
    string getName(){
        return name;
    }
    int getAge(){
        return age;
    }
    string getGrade(){
        return grade;
    }
    string getId(){
        return id;
    }
    string getSection(){
        return section;
    }
};

// ===== 2. Teacher =====
class Teacher {
private:
    string name;
    int age;
    string subject;
    string id;
    float salary;

public:
    Teacher() {
        name = "Unknown";
        age = 0;
        subject = "None";
        id = "T000";
        salary = 0.0;
    }
    Teacher(string n, int a, string s, string i, float sal) {
        name = n;
        age = a;
        subject = s;
        id = i;
        salary = sal;
    }
    Teacher(Teacher &t) {
        name = t.name;
        age = t.age;
        subject = t.subject;
        id = t.id;
        salary = t.salary;
    }
    ~Teacher() {
        cout << "Destructor called for Teacher: " << name << endl;
    }
    void setName(string n){
        name = n;
    }
    void setAge(int a){
        age = a;
    }
    void setSubject(string s){
        subject = s;
    }
    void setId(string i){
        id = i;
    }
    void setSalary(float sal){
        salary = sal;
    }
    string getName(){
        return name;
    }
    int getAge(){
        return age;
    }
    string getSubject(){
        return subject;
    }
    string getId(){
        return id;
    }
    float getSalary(){
        return salary;
    }
};

// ===== 3. Course =====
class Course {
private:
    string code;
    string title;
    int credits;
    string instructor;
    string department;

public:
    Course() {
        code = "C000";
        title = "Untitled";
        credits = 0;
        instructor = "Unknown";
        department = "General";
    }
    Course(string c, string t, int cr, string i, string d) {
        code = c;
        title = t;
        credits = cr;
        instructor = i;
        department = d;
    }
    Course(Course &c) {
        code = c.code;
        title = c.title;
        credits = c.credits;
        instructor = c.instructor;
        department = c.department;
    }
    ~Course() {
        cout << "Destructor called for Course: " << title << endl;
    }
    void setCode(string c){
        code = c;
    }
    void setTitle(string t){
        title = t;
    }
    void setCredits(int cr){
        credits = cr;
    }
    void setInstructor(string i){
        instructor = i;
    }
    void setDepartment(string d){
        department = d;
    }
    string getCode(){
        return code;
    }
    string getTitle(){
        return title;
    }
    int getCredits(){
        return credits;
    }
    string getInstructor(){
        return instructor;
    }
    string getDepartment(){
        return department;
    }
};

// ===== 4. Book =====
class Book {
private:
    string title;
    string author;
    string isbn;
    int pages;
    string publisher;

public:
    Book() {
        title = "Untitled";
        author = "Unknown";
        isbn = "000000";
        pages = 0;
        publisher = "N/A";
    }
    Book(string t, string a, string i, int p, string pub) {
        title = t;
        author = a;
        isbn = i;
        pages = p;
        publisher = pub;
    }
    Book(Book &b) {
        title = b.title;
        author = b.author;
        isbn = b.isbn;
        pages = b.pages;
        publisher = b.publisher;
    }
    ~Book() {
        cout << "Destructor called for Book: " << title << endl;
    }
    void setTitle(string t){
        title = t;
    }
    void setAuthor(string a){
        author = a;
    }
    void setIsbn(string i){
        isbn = i;
    }
    void setPages(int p){
        pages = p;
    }
    void setPublisher(string pub){
        publisher = pub;
    }
    string getTitle(){
        return title;
    }
    string getAuthor(){
        return author;
    }
    string getIsbn(){
        return isbn;
    }
    int getPages(){
        return pages;
    }
    string getPublisher(){
        return publisher;
    }
};

// ===== 5. Result =====
class Result {
private:
    string studentId;
    string subject;
    float marks;
    string grade;
    string remarks;

public:
    Result() {
        studentId = "000";
        subject = "N/A";
        marks = 0.0;
        grade = "F";
        remarks = "None";
    }
    Result(string sid, string sub, float m, string g, string r) {
        studentId = sid;
        subject = sub;
        marks = m;
        grade = g;
        remarks = r;
    }
    Result(Result &r) {
        studentId = r.studentId;
        subject = r.subject;
        marks = r.marks;
        grade = r.grade;
        remarks = r.remarks;
    }
    ~Result() {
        cout << "Destructor called for Result of Student: " << studentId << endl;
    }
    void setStudentId(string s){
        studentId = s;
    }
    void setSubject(string s){
        subject = s;
    }
    void setMarks(float m){
        marks = m;
    }
    void setGrade(string g){
        grade = g;
    }
    void setRemarks(string r){
        remarks = r;
    }
    string getStudentId(){
        return studentId;
    }
    string getSubject(){
        return subject;
    }
    float getMarks(){
        return marks;
    }
    string getGrade(){
        return grade;
    }
    string getRemarks(){
        return remarks;
    }
};

// ===== 6. Event =====
class Event {
private:
    string title;
    string date;
    string time;
    string location;
    string organizer;

public:
    Event() {
        title = "Untitled";
        date = "01-01-2000";
        time = "00:00";
        location = "Main Hall";
        organizer = "Admin";
    }
    Event(string t, string d, string ti, string l, string o) {
        title = t;
        date = d;
        time = ti;
        location = l;
        organizer = o;
    }
    Event(Event &e) {
        title = e.title;
        date = e.date;
        time = e.time;
        location = e.location;
        organizer = e.organizer;
    }
    ~Event() {
        cout << "Destructor called for Event: " << title << endl;
    }
    void setTitle(string t){
        title = t;
    }
    void setDate(string d){
        date = d;
    }
    void setTime(string ti){
        time = ti;
    }
    void setLocation(string l){
        location = l;
    }
    void setOrganizer(string o){
        organizer = o;
    }
    string getTitle(){
        return title;
    }
    string getDate(){
        return date;
    }
    string getTime(){
        return time;
    }
    string getLocation(){
        return location;
    }
    string getOrganizer(){
        return organizer;
    }
};

// ===== 7. Admin =====
class Admin {
private:
    string name;
    int age;
    string role;
    string id;
    string shift;

public:
    Admin() {
        name = "Unknown";
        age = 0;
        role = "None";
        id = "A000";
        shift = "Morning";
    }
    Admin(string n, int a, string r, string i, string s) {
        name = n;
        age = a;
        role = r;
        id = i;
        shift = s;
    }
    Admin(Admin &a) {
        name = a.name;
        age = a.age;
        role = a.role;
        id = a.id;
        shift = a.shift;
    }
    ~Admin() {
        cout << "Destructor called for Admin: " << name << endl;
    }
    void setName(string n){
        name = n;
    }
    void setAge(int a){
        age = a;
    }
    void setRole(string r){
        role = r;
    }
    void setId(string i){
        id = i;
    }
    void setShift(string s){
        shift = s;
    }
    string getName(){
        return name;
    }
    int getAge(){
        return age;
    }
    string getRole(){
        return role;
    }
    string getId(){
        return id;
    }
    string getShift(){
        return shift;
    }
};

// ===== 8. Parent =====
class Parent {
private:
    string name;
    string childName;
    string relation;
    int contact;
    string address;

public:
    Parent() {
        name = "Unknown";
        childName = "Unknown";
        relation = "N/A";
        contact = 0;
        address = "N/A";
    }
    Parent(string n, string c, string r, int con, string a) {
        name = n;
        childName = c;
        relation = r;
        contact = con;
        address = a;
    }
    Parent(Parent &p) {
        name = p.name;
        childName = p.childName;
        relation = p.relation;
        contact = p.contact;
        address = p.address;
    }
    ~Parent() {
        cout << "Destructor called for Parent: " << name << endl;
    }
    void setName(string n){
        name = n;
    }
    void setChildName(string c){
        childName = c;
    }
    void setRelation(string r){
        relation = r;
    }
    void setContact(int con){
        contact = con;
    }
    void setAddress(string a){
        address = a;
    }
    string getName(){
        return name;
    }
    string getChildName(){
        return childName;
    }
    string getRelation(){
        return relation;
    }
    int getContact(){
        return contact;
    }
    string getAddress(){
        return address;
    }
};

// ===== 9. Transport =====
class Transport {
private:
    string route;
    string driver;
    int busNo;
    string schedule;
    string contact;

public:
    Transport() {
        route = "Route1";
        driver = "DriverX";
        busNo = 0;
        schedule = "Morning";
        contact = "000-0000";
    }
    Transport(string r, string d, int b, string s, string c) {
        route = r;
        driver = d;
        busNo = b;
        schedule = s;
        contact = c;
    }
    Transport(Transport &t) {
        route = t.route;
        driver = t.driver;
        busNo = t.busNo;
        schedule = t.schedule;
        contact = t.contact;
    }
    ~Transport() {
        cout << "Destructor called for Transport route: " << route << endl;
    }
    void setRoute(string r){
        route = r;
    }
    void setDriver(string d){
        driver = d;
    }
    void setBusNo(int b){
        busNo = b;
    }
    void setSchedule(string s){
        schedule = s;
    }
    void setContact(string c){
        contact = c;
    }
    string getRoute(){
        return route;
    }
    string getDriver(){
        return driver;
    }
    int getBusNo(){
        return busNo;
    }
    string getSchedule(){
        return schedule;
    }
    string getContact(){
        return contact;
    }
};

// ===== 10. Library =====
class Library {
private:
    int booksCount;
    string name;
    string location;
    int staff;
    string hours;

public:
    Library() {
        booksCount = 0;
        name = "N/A";
        location = "Main";
        staff = 0;
        hours = "8-5";
    }
    Library(int bc, string n, string l, int s, string h) {
        booksCount = bc;
        name = n;
        location = l;
        staff = s;
        hours = h;
    }
    Library(Library &lib) {
        booksCount = lib.booksCount;
        name = lib.name;
        location = lib.location;
        staff = lib.staff;
        hours = lib.hours;
    }
    ~Library() {
        cout << "Destructor called for Library: " << name << endl;
    }
    void setBooksCount(int bc){
        booksCount = bc;
    }
    void setName(string n){
        name = n;
    }
    void setLocation(string l){
        location = l;
    }
    void setStaff(int s){
        staff = s;
    }
    void setHours(string h){
        hours = h;
    }
    int getBooksCount(){
        return booksCount;
    }
    string getName(){
        return name;
    }
    string getLocation(){
        return location;
    }
    int getStaff(){
        return staff;
    }
    string getHours(){
        return hours;
    }
};

// ===== 11. Subject =====
class Subject {
private:
    string name;
    string code;
    int creditHours;
    string type;
    string teacher;

public:
    Subject() {
        name = "N/A";
        code = "SUB000";
        creditHours = 0;
        type = "Theory";
        teacher = "TBD";
    }
    Subject(string n, string c, int ch, string t, string tr) {
        name = n;
        code = c;
        creditHours = ch;
        type = t;
        teacher = tr;
    }
    Subject(Subject &s) {
        name = s.name;
        code = s.code;
        creditHours = s.creditHours;
        type = s.type;
        teacher = s.teacher;
    }
    ~Subject() {
        cout << "Destructor called for Subject: " << name << endl;
    }
    void setName(string n){
        name = n;
    }
    void setCode(string c){
        code = c;
    }
    void setCreditHours(int ch){
        creditHours = ch;
    }
    void setType(string t){
        type = t;
    }
    void setTeacher(string tr){
        teacher = tr;
    }
    string getName(){
        return name;
    }
    string getCode(){
        return code;
    }
    int getCreditHours(){
        return creditHours;
    }
    string getType(){
        return type;
    }
    string getTeacher(){
        return teacher;
    }
};

// ===== 12. Marks =====
class Marks {
private:
    string studentId;
    string subject;
    float obtained;
    float total;
    string remarks;

public:
    Marks() {
        studentId = "N/A";
        subject = "N/A";
        obtained = 0;
        total = 100;
        remarks = "None";
    }
    Marks(string sid, string sub, float o, float t, string r) {
        studentId = sid;
        subject = sub;
        obtained = o;
        total = t;
        remarks = r;
    }
    Marks(Marks &m) {
        studentId = m.studentId;
        subject = m.subject;
        obtained = m.obtained;
        total = m.total;
        remarks = m.remarks;
    }
    ~Marks() {
        cout << "Destructor called for Marks of student: " << studentId << endl;
    }
    void setStudentId(string sid){
        studentId = sid;
    }
    void setSubject(string s){
        subject = s;
    }
    void setObtained(float o){
        obtained = o;
    }
    void setTotal(float t){
        total = t;
    }
    void setRemarks(string r){
        remarks = r;
    }
    string getStudentId(){
        return studentId;
    }
    string getSubject(){
        return subject;
    }
    float getObtained(){
        return obtained;
    }
    float getTotal(){
        return total;
    }
    string getRemarks(){
        return remarks;
    }
};

// ===== 13. Department =====
class Department {
private:
    string name;
    string head;
    int staffCount;
    string code;
    string building;

public:
    Department() {
        name = "N/A";
        head = "Unknown";
        staffCount = 0;
        code = "D000";
        building = "Main";
    }
    Department(string n, string h, int s, string c, string b) {
        name = n;
        head = h;
        staffCount = s;
        code = c;
        building = b;
    }
    Department(Department &d) {
        name = d.name;
        head = d.head;
        staffCount = d.staffCount;
        code = d.code;
        building = d.building;
    }
    ~Department() {
        cout << "Destructor called for Department: " << name << endl;
    }
    void setName(string n){
        name = n;
    }
    void setHead(string h){
        head = h;
    }
    void setStaffCount(int s){
        staffCount = s;
    }
    void setCode(string c){
        code = c;
    }
    void setBuilding(string b){
        building = b;
    }
    string getName(){
        return name;
    }
    string getHead(){
        return head;
    }
    int getStaffCount(){
        return staffCount;
    }
    string getCode(){
        return code;
    }
    string getBuilding(){
        return building;
    }
};

// ===== 14. Classroom =====
class Classroom {
private:
    string id;
    int capacity;
    string building;
    string type;
    string floor;

public:
    Classroom() {
        id = "CLS000";
        capacity = 0;
        building = "Block A";
        type = "Lecture";
        floor = "Ground";
    }
    Classroom(string i, int c, string b, string t, string f) {
        id = i;
        capacity = c;
        building = b;
        type = t;
        floor = f;
    }
    Classroom(Classroom &cl) {
        id = cl.id;
        capacity = cl.capacity;
        building = cl.building;
        type = cl.type;
        floor = cl.floor;
    }
    ~Classroom() {
        cout << "Destructor called for Classroom: " << id << endl;
    }
    void setId(string i){
        id = i;
    }
    void setCapacity(int c){
        capacity = c;
    }
    void setBuilding(string b){
        building = b;
    }
    void setType(string t){
        type = t;
    }
    void setFloor(string f){
        floor = f;
    }
    string getId(){
        return id;
    }
    int getCapacity(){
        return capacity;
    }
    string getBuilding(){
        return building;
    }
    string getType(){
        return type;
    }
    string getFloor(){
        return floor;
    }
};

// ===== 15. Timetable =====
class Timetable {
private:
    string classId;
    string subject;
    string day;
    string time;
    string room;

public:
    Timetable() {
        classId = "CLS000";
        subject = "N/A";
        day = "Monday";
        time = "09:00";
        room = "R000";
    }
    Timetable(string cid, string sub, string d, string t, string r) {
        classId = cid;
        subject = sub;
        day = d;
        time = t;
        room = r;
    }
    Timetable(Timetable &tt) {
        classId = tt.classId;
        subject = tt.subject;
        day = tt.day;
        time = tt.time;
        room = tt.room;
    }
    ~Timetable() {
        cout << "Destructor called for Timetable of: " << classId << endl;
    }
    void setClassId(string cid){
        classId = cid;
    }
    void setSubject(string sub){
        subject = sub;
    }
    void setDay(string d){
        day = d;
    }
    void setTime(string t){
        time = t;
    }
    void setRoom(string r){
        room = r;
    }
    string getClassId(){
        return classId;
    }
    string getSubject(){
        return subject;
    }
    string getDay(){
        return day;
    }
    string getTime(){
        return time;
    }
    string getRoom(){
        return room;
    }
};
    
int main() {
    int choice;

    do {
        cout << "\n===== School Management System =====" << endl;
        cout << " 1.  Add Student" << endl;
        cout << " 2.  Add Teacher" << endl;
        cout << " 3.  Add Course" << endl;
        cout << " 4.  Add Book" << endl;
        cout << " 5.  Add Result" << endl;
        cout << " 6.  Add Event" << endl;
        cout << " 7.  Add Admin" << endl;
        cout << " 8.  Add Parent" << endl;
        cout << " 9.  Add Transport" << endl;
        cout << "10.  Add Library" << endl;
        cout << "11.  Add Subject" << endl;
        cout << "12.  Add Marks" << endl;
        cout << "13.  Add Department" << endl;
        cout << "14.  Add Classroom" << endl;
        cout << "15.  Add Timetable" << endl;
        cout << " 0.  Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                Student s("Ali", 15, "10th", "S001", "A");
                cout << "Student Added: " << s.getName() << endl;
                break;
            }
            case 2: {
                Teacher t("Ms. Fatima", 30, "Biology", "T002", 60000);
                cout << "Teacher Added: " << t.getName() << endl;
                break;
            }
            case 3: {
                Course c("PHY101", "Physics I", 3, "Dr. Aslam", "Science");
                cout << "Course Added: " << c.getTitle() << endl;
                break;
            }
            case 4: {
                Book b("OOP in C++", "Stroustrup", "123456", 500, "Pearson");
                cout << "Book Added: " << b.getTitle() << endl;
                break;
            }
            case 5: {
                Result r("S001", "Math", 92.5, "A+", "Excellent");
                cout << "Result Added for Student ID: " << r.getStudentId() << endl;
                break;
            }
            case 6: {
                Event e("Science Fair", "22-08-2025", "10:00", "Auditorium", "Admin Dept");
                cout << "Event Added: " << e.getTitle() << endl;
                break;
            }
            case 7: {
                Admin a("Mr. Imran", 40, "Registrar", "A009", "Morning");
                cout << "Admin Added: " << a.getName() << endl;
                break;
            }
            case 8: {
                Parent p("Mrs. Noor", "Ali", "Mother", 3001122, "Street 5, City");
                cout << "Parent Added: " << p.getName() << endl;
                break;
            }
            case 9: {
                Transport t("Route 9", "Iqbal", 12, "Morning", "987654321");
                cout << "Transport Assigned: Bus " << t.getBusNo() << endl;
                break;
            }
            case 10: {
                Library l(2000, "Central Library", "Main Block", 4, "8am-5pm");
                cout << "Library Registered: " << l.getName() << endl;
                break;
            }
            case 11: {
                Subject s("Mathematics", "MTH101", 3, "Theory", "Dr. Kamran");
                cout << "Subject Added: " << s.getName() << endl;
                break;
            }
            case 12: {
                Marks m("S001", "Physics", 88.5, 100, "Good");
                cout << "Marks Recorded for Student: " << m.getStudentId() << endl;
                break;
            }
            case 13: {
                Department d("Computer Science", "Dr. Rehman", 12, "CS01", "Block B");
                cout << "Department Created: " << d.getName() << endl;
                break;
            }
            case 14: {
                Classroom c("CLS102", 40, "Block A", "Lab", "2nd");
                cout << "Classroom Added: " << c.getId() << endl;
                break;
            }
            case 15: {
                Timetable t("CLS102", "Math", "Tuesday", "11:00", "R204");
                cout << "Timetable Created for Class: " << t.getClassId() << endl;
                break;
            }
            case 0: {
                cout << "Exiting Program..." << endl;
                break;
            }
            default: {
                cout << "Invalid choice. Try again." << endl;
            }
        }

    } while (choice != 0);

    return 0;
}