//
//  faculty.cpp
//  DSAFinalProjectCPP
//
//  Created by Frederick Octo Ramadhan on 28/12/25.
//

#include "university.h"
addressFaculty findFaculty(addressBranch B, string facultyName) {
    if (B == nullptr) return nullptr;

    addressFaculty P = B->firstFaculty;
    while (P != nullptr) {
        if (P->name == facultyName) {
            return P;
        }
        P = P->nextFaculty;
    }
    return nullptr;
}

void insertFaculty(ListBranch &L, string branchName, string facultyName) {
    addressBranch B = findBranch(L, branchName);

    if (B == nullptr) {
        cout << "Error: Branch '" << branchName << "' not found. Cannot insert faculty." << endl;
        return;
    }

    addressFaculty P = allocateFaculty(facultyName);

    if (B->firstFaculty == nullptr) {
        B->firstFaculty = P;
    } else {
        addressFaculty Q = B->firstFaculty;
        while (Q->nextFaculty != nullptr && Q->name != facultyName) {
            Q = Q->nextFaculty;
        }
        if (Q->name == facultyName) {
            cout << facultyName << " already exist." << endl;
        } else {
            Q->nextFaculty = P;
            cout << "Faculty '" << facultyName << "' added to Branch '" << branchName << "'." << endl;
        }
    }
}

void updateFaculty(addressBranch B, string oldName, string newName) {
    if (B == nullptr) {
        cout << "Error: Invalid Branch." << endl;
        return;
    }

    addressFaculty P = findFaculty(B, oldName);

    if (P != nullptr) {
        P->name = newName;
        cout << "Faculty updated from '" << oldName << "' to '" << newName << "'." << endl;
    } else {
        cout << "Faculty '" << oldName << "' not found in this Branch." << endl;
    }
}

void deleteFaculty(addressBranch B, string facultyName) {
    if (B == nullptr || B->firstFaculty == nullptr) {
        cout << "Nothing to delete (Branch is null or has no faculties)." << endl;
        return;
    }

    addressFaculty P = B->firstFaculty;
    addressFaculty prec = nullptr;
    bool found = false;

    while (P != nullptr && !found) {
        if (P->name == facultyName) {
            found = true;
        } else {
            prec = P;
            P = P->nextFaculty;
        }
    }

    if (found) {
        if (prec == nullptr) {
            B->firstFaculty = P->nextFaculty;
        }
        else {
            prec->nextFaculty = P->nextFaculty;
        }

        delete P;
        cout << "Faculty '" << facultyName << "' deleted." << endl;
    } else {
        cout << "Faculty '" << facultyName << "' not found." << endl;
    }
}
