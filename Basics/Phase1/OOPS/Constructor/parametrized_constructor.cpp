class Student {
public:
    int age;

    Student(int a) {
        age = a;
    }
};

int main() {
    Student s1(20);

    cout << s1.age;
}

// output:20