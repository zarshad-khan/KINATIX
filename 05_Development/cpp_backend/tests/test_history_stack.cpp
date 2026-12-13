
#include <iostream>
#include "../include/HistoryStack.h"

using namespace std;

int main() {

    cout << "===== KINATIX HISTORY STACK =====" << endl;

    HistoryRecord h1("H001", "Project P001 Added");
    HistoryRecord h2("H002", "Project P002 Updated");
    HistoryRecord h3("H003", "Project P003 Deleted");

    HistoryStack history;

    cout << "\n1. Recording Operations" << endl;

    history.push(&h1);
    history.push(&h2);
    history.push(&h3);

    cout << "\n2. Display Operation History" << endl;
    history.display();

    cout << "\n3. Latest Operation (Peek)" << endl;

    HistoryRecord* latest = history.peek();

    if (latest != nullptr) {
        latest->displayInfo();
    }

    cout << "\n4. Undo Latest Operation (Pop)" << endl;

    HistoryRecord* removed = history.pop();

    if (removed != nullptr) {
        cout << "Latest operation removed from history." << endl;
        removed->displayInfo();
    }

    cout << "\n5. Remaining History" << endl;
    history.display();

    return 0;
}
