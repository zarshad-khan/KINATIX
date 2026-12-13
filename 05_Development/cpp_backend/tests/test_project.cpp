
#include "../include/Project.h"

int main() {

    cout << "KINATIX - Project Model Testing" << endl;

    Project project1(
        "P001",
        "House Construction",
        "Islamabad",
        15000000
    );

    project1.displayInfo();

    cout << "\nProject model test completed!" << endl;

    return 0;
}
