//
//  major.cpp
//  DSAFinalProjectCPP
//
//  Created by Frederick Octo Ramadhan on 28/12/25.
//

#include "university.h"
addressMajor findMajor(addressFaculty F, string name) {
    if (F == nullptr) return nullptr;

    addressMajor P = F->firstMajor;
    while (P != nullptr) {
        if (P->name == name) {
            return P;
        }
        P = P->nextMajor;
    }
    return nullptr;
}

void insertMajor(addressFaculty F, string name, string akred, int students, float avgGPA) {
    if (F == nullptr) {
        cout << "Error: Parent Faculty is null. Cannot add major." << endl;
        return;
    }

    addressMajor P = allocateMajor(name, akred, students, avgGPA);

    if (F->firstMajor == nullptr) {
        F->firstMajor = P;
    } else {
        addressMajor Q = F->firstMajor;
        while (Q->nextMajor != nullptr && Q->name != name) {
            Q = Q->nextMajor;
        }
        if (Q->name == name) {
            cout << name << " already exist." << endl;
        } else {
             Q->nextMajor = P;
             cout << "Major '" << name << "' added to Faculty '" << F->name << "'." << endl;
        }

    }

}

void updateMajor(addressFaculty F, string oldName, string newName, string newAkred, int newStudents, float avgGPA) {
    if (F == nullptr) {
        cout << "Error: Parent Faculty is null." << endl;
        return;
    }

    addressMajor P = findMajor(F, oldName);

    if (P != nullptr) {
        P->name = newName;
        P->akreditasi = newAkred;
        P->totalStudent = newStudents;
        P->avgGPA = avgGPA;
        cout << "Major '" << oldName << "' updated successfully." << endl;
    } else {
        cout << "Major '" << oldName << "' not found." << endl;
    }
}

void deleteMajor(addressFaculty F, string name) {
    if (F == nullptr || F->firstMajor == nullptr) {
        cout << "Nothing to delete (Faculty is null or has no majors)." << endl;
        return;
    }

    addressMajor P = F->firstMajor;
    addressMajor prec = nullptr;
    bool found = false;

    while (P != nullptr && !found) {
        if (P->name == name) {
            found = true;
        } else {
            prec = P;
            P = P->nextMajor;
        }
    }

    if (found) {
        if (prec == nullptr) {
            F->firstMajor = P->nextMajor;
        }
        else {
            prec->nextMajor = P->nextMajor;
        }

        delete P;
        cout << "Major '" << name << "' deleted." << endl;
    } else {
        cout << "Major '" << name << "' not found." << endl;
    }
}
