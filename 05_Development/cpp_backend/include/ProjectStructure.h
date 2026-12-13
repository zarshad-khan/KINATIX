
#ifndef PROJECTSTRUCTURE_H
#define PROJECTSTRUCTURE_H

#include "ProjectTree.h"

class ProjectStructure {
private:
    ProjectTree constructionTree;

public:
    ProjectStructure() : constructionTree("Construction Project") {
    }

    void addPhase(string parent, string child) {
        if (constructionTree.addChild(parent, child)) {
            cout << "Construction phase added successfully!" << endl;
        }
    }

    void displayStructure() {
        constructionTree.display();
    }
};

#endif
