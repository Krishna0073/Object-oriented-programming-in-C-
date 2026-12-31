#include <iostream>
#include <cstring>
using namespace std;

enum IdType { STUDENT = 1, STAFF = 2 };

union IdValue {        // both members share the same memory
    int roll;
    char code[10];     // 9 characters + '\0'
};

struct CollegeID {     // members are public by default
    IdType type;
    IdValue value;
};

class Verifier {       // members are private by default
public:
    // recursive: sum of digits
    int digitSum(int n) {
        if (n == 0) return 0;
        return n % 10 + digitSum(n / 10);
    }

    // recursive: print string in reverse
    void reverse(const char *s, int i) {
        if (i < 0) return;
        cout << s[i];
        reverse(s, i - 1);
    }

    void verify(const CollegeID &id) {
        if (id.type == STUDENT) {
            cout << "Student " << id.value.roll
                 << " Check: " << digitSum(id.value.roll) << endl;
        } else {
            cout << "Staff Reversed: ";
            reverse(id.value.code, strlen(id.value.code) - 1);
            cout << endl;
        }
    }
};

/* struct: each member has its own memory, public by default
   union : members share memory, only one is valid at a time
   class : like struct, but private by default              */

int main() {
    int n;
    cin >> n;
    Verifier v;

    for (int i = 0; i < n; i++) {
        CollegeID id;
        int t;
        cin >> t;
        id.type = static_cast<IdType>(t);

        if (id.type == STUDENT)
            cin >> id.value.roll;
        else
            cin >> id.value.code;

        v.verify(id);
    }
    return 0;
}
