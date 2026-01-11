//
//  util.cpp
//  DSAFinalProjectCPP
//
//  Created by Frederick Octo Ramadhan on 28/12/25.
//

#include "university.h"
void sortFaculty(addressBranch B) {
    if (B == nullptr || B->firstFaculty == nullptr) {
        return;
    }

    bool swapped;
    addressFaculty ptr1;
    addressFaculty lptr = nullptr;

    do {
        swapped = false;
        ptr1 = B->firstFaculty;
        while (ptr1->nextFaculty != lptr) {
            if (ptr1->name > ptr1->nextFaculty->name) {
                string tempName = ptr1->name;
                ptr1->name = ptr1->nextFaculty->name;
                ptr1->nextFaculty->name = tempName;
                addressMajor tempMajor = ptr1->firstMajor;
                ptr1->firstMajor = ptr1->nextFaculty->firstMajor;
                ptr1->nextFaculty->firstMajor = tempMajor;

                swapped = true;
            }
            ptr1 = ptr1->nextFaculty;
        }
        lptr = ptr1;
    } while (swapped);

    cout << "Faculties sorted alphabetically." << endl;
}

void sortMajor(addressFaculty F) {
    if (F == nullptr || F->firstMajor == nullptr) {
        return;
    }

    bool swapped;
    addressMajor ptr1;
    addressMajor lptr = nullptr;

    do {
        swapped = false;
        ptr1 = F->firstMajor;

        while (ptr1->nextMajor != lptr) {
            if (ptr1->akreditasi > ptr1->nextMajor->akreditasi) {
                string tempName = ptr1->name;
                ptr1->name = ptr1->nextMajor->name;
                ptr1->nextMajor->name = tempName;
                string tempAkred = ptr1->akreditasi;
                ptr1->akreditasi = ptr1->nextMajor->akreditasi;
                ptr1->nextMajor->akreditasi = tempAkred;
                int tempStudents = ptr1->totalStudent;
                ptr1->totalStudent = ptr1->nextMajor->totalStudent;
                ptr1->nextMajor->totalStudent = tempStudents;

                swapped = true;
            }
            ptr1 = ptr1->nextMajor;
        }
        lptr = ptr1;
    } while (swapped);

    cout << "Majors sorted based on accreditation." << endl;
}

void showBranchDetail(addressBranch B) {
    if (B == nullptr) {
        cout << "Branch is null." << endl;
        return;
    }

    cout << "========================================" << endl;
    cout << "Branch: " << B->name << endl;
    cout << "----------------------------------------" << endl;

    addressFaculty F = B->firstFaculty;
    if (F == nullptr) {
        cout << "  (No Faculties registered)" << endl;
    }

    int i = 1;
    while (F != nullptr) {
        cout << "  " << i++ << ". Faculty: " << F->name << endl;
        F = F->nextFaculty;
    }
    cout << "========================================" << endl;
}

void showFacultyDetail(addressFaculty F) {
    if (F == nullptr) {
        cout << "Faculty is null." << endl;
        return;
    }

    cout << "----------------------------------------" << endl;
    cout << "Faculty: " << F->name << endl;

    addressMajor M = F->firstMajor;
    if (M == nullptr) {
        cout << "    (No Majors registered)" << endl;
    }

    while (M != nullptr) {
        showMajorDetail(M);
        M = M->nextMajor;
    }
}

void showMajorDetail(addressMajor M) {
    if (M == nullptr) return;

    cout << "    - Major: " << M->name
         << " | Accreditation: " << M->akreditasi
         << " | Students: " << M->totalStudent
         << " | Average GPA: " << M->avgGPA << endl;
}

void terminateProgram(ListBranch &L) {
    addressBranch B = L.first;

    while (B != nullptr) {
        addressFaculty F = B->firstFaculty;
        while (F != nullptr) {
            addressMajor M = F->firstMajor;
            while (M != nullptr) {
                addressMajor tempM = M;
                M = M->nextMajor;
                delete tempM;
            }
            addressFaculty tempF = F;
            F = F->nextFaculty;
            delete tempF;
        }
        addressBranch tempB = B;
        B = B->nextBranch;
        delete tempB;
    }
    L.first = nullptr;
    cout << "Program terminated. Memory cleared." << endl;
}

void printMenu() {
    cout << endl;
    cout << "=== TELKOM UNIVERSITY BRANCH MANAGEMENT ===" << endl;
    cout << "1.  Manage Branch" << endl;
    cout << "2.  Manage Faculty" << endl;
    cout << "3.  Manage Major" << endl;
    cout << "10. Insert Dummy Data" << endl;
    cout << "0. Exit" << endl;
    cout << ">> Choose option: ";
}

void searchMajorGlobal(ListBranch L, string majorName) {
    addressBranch B = L.first;
    bool foundAny = false;

    cout << "Searching for '" << majorName << "'..." << endl;
    cout << "========================================" << endl;

    while (B != nullptr) {
        addressFaculty F = B->firstFaculty;
        while (F != nullptr) {
            addressMajor M = F->firstMajor;
            while (M != nullptr) {
                if (M->name == majorName) {
                    cout << "[FOUND]" << endl;
                    cout << "   Branch       : " << B->name << endl;
                    cout << "   Faculty      : " << F->name << endl;
                    cout << "   Major        : " << M->name << endl;
                    cout << "   Accreditation: " << M->akreditasi << endl;
                    cout << "   Students     : " << M->totalStudent << endl;
                    cout << "   Average GPA  : " << M->avgGPA << endl;
                    cout << "----------------------------------------" << endl;
                    foundAny = true;
                }

                M = M->nextMajor;
            }
            F = F->nextFaculty;
        }
        B = B->nextBranch;
    }

    if (!foundAny) {
        cout << "Result: Major '" << majorName << "' not found in the entire university system." << endl;
    }
    cout << "========================================" << endl;
}
