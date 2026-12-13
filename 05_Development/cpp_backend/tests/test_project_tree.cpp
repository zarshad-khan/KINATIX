
#include <iostream>
#include "../include/ProjectStructure.h"

using namespace std;

int main() {

    cout << "===== KINATIX PROJECT TREE =====" << endl;

    ProjectStructure structure;

    // Add main construction phases
    cout << "\n1. Adding Main Phases" << endl;

    structure.addPhase("Construction Project", "Foundation");
    structure.addPhase("Construction Project", "Structure");
    structure.addPhase("Construction Project", "Finishing");

    // Add Foundation sub-phases
    cout << "\n2. Adding Foundation Sub-phases" << endl;

    structure.addPhase("Foundation", "Excavation");
    structure.addPhase("Foundation", "Concrete Work");

    // Add Structure sub-phases
    cout << "\n3. Adding Structure Sub-phases" << endl;

    structure.addPhase("Structure", "Columns");
    structure.addPhase("Structure", "Beams");
    structure.addPhase("Structure", "Slabs");

    // Display complete tree
    cout << "\n4. Display Construction Structure" << endl;

    structure.displayStructure();

    return 0;
}
