//
//  init.cpp
//  DSAFinalProjectCPP
//
//  Created by Frederick Octo Ramadhan on 28/12/25.
//

#include "university.h"
void createList(ListBranch &L) {
    L.first = nullptr;
}

addressBranch allocateBranch(string name) {
    addressBranch P = new ElmBranch;
    P->name = name;
    P->firstFaculty = nullptr;
    P->nextBranch = nullptr;

    return P;
}

addressFaculty allocateFaculty(string name) {
    addressFaculty P = new ElmFaculty;
    P->name = name;
    P->firstMajor = nullptr;
    P->nextFaculty = nullptr;
    return P;
}

addressMajor allocateMajor(string name, string akred, int students, float avgGPA) {
    addressMajor P = new ElmMajor;
    P->name = name;
    P->akreditasi = akred;
    P->totalStudent = students;
    P->avgGPA = avgGPA;
    P->nextMajor = nullptr;
    return P;
}
