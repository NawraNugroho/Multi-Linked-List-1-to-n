//
//  branch.cpp
//  DSAFinalProjectCPP
//
//  Created by Frederick Octo Ramadhan on 28/12/25.
//
#include "university.h"
void insertBranch(ListBranch &L, string name) {
    addressBranch P = allocateBranch(name);

    if (L.first == nullptr) {
        L.first = P;
    } else {
        addressBranch Q = L.first;
        while (Q->nextBranch != nullptr && Q->name != name) {
            Q = Q->nextBranch;
        }
        if (Q->name == name) {
            cout << name << " already exist." << endl;
        } else {
            Q->nextBranch = P;
            cout << "Branch '" << name << "' inserted successfully." << endl;
        }

    }

}

addressBranch findBranch(ListBranch L, string name) {
    addressBranch P = L.first;
    while (P != nullptr) {
        if (P->name == name) {
            return P;
        }
        P = P->nextBranch;
    }
    return nullptr;
}

void updateBranch(ListBranch &L, string oldName, string newName, addressBranch P) {
    P->name = newName;
    cout << "Branch updated from '" << oldName << "' to '" << newName << "'." << endl;
}

void deleteBranch(ListBranch &L, string name) {
    if (L.first == nullptr) {
        cout << "List is empty, nothing to delete." << endl;
        return;
    }

    addressBranch P = L.first;
    addressBranch prec = nullptr;
    bool found = false;

    while (P != nullptr && !found) {
        if (P->name == name) {
            found = true;
        } else {
            prec = P;
            P = P->nextBranch;
        }
    }

    if (found) {
        if (prec == nullptr) {
            L.first = P->nextBranch;
        }
        else {
            prec->nextBranch = P->nextBranch;
        }
        delete P;

        cout << "Branch '" << name << "' deleted." << endl;
    } else {
        cout << "Branch '" << name << "' not found." << endl;
    }
}
