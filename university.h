//
//  university.h
//  DSAFinalProjectCPP
//
//  Created by Frederick Octo Ramadhan on 28/12/25.
//

#ifndef UNIVERSITY_H
#define UNIVERSITY_H

#include <string>
#include <iostream>
using namespace std;

typedef struct ElmMajor *addressMajor;
struct ElmMajor {
    string name;
    string akreditasi;
    int totalStudent;
    float avgGPA;
    addressMajor nextMajor = nullptr;
};

typedef struct ElmFaculty *addressFaculty;
struct ElmFaculty {
    string name;
    addressMajor firstMajor = nullptr;
    addressFaculty nextFaculty = nullptr;
};

typedef struct ElmBranch *addressBranch;
struct ElmBranch {
    string name;
    addressFaculty firstFaculty = nullptr;
    addressBranch nextBranch = nullptr;
};

struct ListBranch{
    addressBranch first = nullptr;
};

void createList(ListBranch &L);
addressBranch allocateBranch(string name);
addressFaculty allocateFaculty(string name);
addressMajor allocateMajor(string name, string akred, int students, float avgGPA);

void insertBranch(ListBranch &L, string name);
void updateBranch(ListBranch &L, string oldName, string newName, addressBranch P);
void deleteBranch(ListBranch &L, string name);
addressBranch findBranch(ListBranch L, string name);

void insertFaculty(ListBranch &L, string branchName, string facultyName);
void updateFaculty(addressBranch B, string oldName, string newName);
void deleteFaculty(addressBranch B, string facultyName);
addressFaculty findFaculty(addressBranch B, string facultyName);

void insertMajor(addressFaculty F, string name, string akred, int students, float avgGPA);
void updateMajor(addressFaculty F, string oldName, string newName, string newAkred, int newStudents, float avgGPA);
void deleteMajor(addressFaculty F, string name);
addressMajor findMajor(addressFaculty F, string name);

void showBranchDetail(addressBranch B);
void showFacultyDetail(addressFaculty F);
void showMajorDetail(addressMajor M);

void sortFaculty(addressBranch B);
void sortMajor(addressFaculty F);

void terminateProgram(ListBranch &L);
void printMenu();
void searchMajorGlobal(ListBranch L, string majorName);
void dummyData(ListBranch &TelkomUniv);

#endif // UNIVERSITY_H

