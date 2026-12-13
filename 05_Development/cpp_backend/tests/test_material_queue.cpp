
#include <iostream>
#include "../include/MaterialQueue.h"

using namespace std;

int main() {

    cout << "===== KINATIX MATERIAL QUEUE =====" << endl;

    MaterialRequest r1("R001", "Cement", 100);
    MaterialRequest r2("R002", "Steel", 50);
    MaterialRequest r3("R003", "Bricks", 5000);

    MaterialQueue requests;

    cout << "\n1. Adding Material Requests" << endl;

    requests.enqueue(&r1);
    requests.enqueue(&r2);
    requests.enqueue(&r3);

    cout << "\n2. Display Pending Requests" << endl;
    requests.display();

    cout << "\n3. Processing First Request" << endl;

    MaterialRequest* processed = requests.dequeue();

    if (processed != nullptr) {
        cout << "Processed Request:" << endl;
        processed->displayInfo();
    }

    cout << "\n4. Remaining Requests" << endl;
    requests.display();

    return 0;
}
