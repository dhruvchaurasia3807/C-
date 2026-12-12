class Student {
public:
    int age;

    Student(int a) {
        age = a;
    }

    Student(const Student &s) {
        age = s.age;
    }
};

int main() {
    Student s1(20);
    Student s2(s1);

    cout << s2.age;
}

// output:20