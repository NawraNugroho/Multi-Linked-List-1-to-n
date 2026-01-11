//
//  main.cpp
//  DSAFinalProjectCPP
//
//  Created by Frederick Octo Ramadhan on 28/12/25.
//

#include "university.h"

void pauseAndClear() {
    cout << "\nPress Enter to continue...";
    cin.ignore();
    cin.get();
    cout << string(50, '\n');
}

int main() {
    ListBranch TelkomUniv;
    createList(TelkomUniv);

    int choice = -1;

    string name1, name2, name3, name4;
    string newAkred;
    int num1;
    float float1;
    addressBranch P, B;
    addressFaculty F;

    do {
        printMenu();
        if (!(cin >> choice)) {
            cin.clear();
            cin.ignore(10000, '\n');
            choice = -1;
        }

        switch (choice) {
        case 1:
            {
                int subChoice;
                do {
                    cout << "\n--- BRANCH MANAGEMENT ---\n";
                    cout << "1. Insert New Branch\n";
                    cout << "2. Update Branch Name\n";
                    cout << "3. Delete Branch\n";
                    cout << "4. Show All Branches (& Faculties)\n";
                    cout << "9. Back\n";
                    cout << ">> ";
                    cin >> subChoice;

                    switch (subChoice) {
                        case 1:
                        //insert
                            cout << "Enter Branch Name: ";
                            cin >> name1;
                            insertBranch(TelkomUniv, name1);
                            break;
                        case 2:
                        //update
                            cout << "Enter Old Branch Name: ";
                            cin >> name1;
                            P = findBranch(TelkomUniv, name1);
                            if (P != nullptr) {
                                cout << "Enter New Branch Name: ";
                                cin >> name2;
                                updateBranch(TelkomUniv, name1, name2, P);
                            } else {
                                cout << "Branch '" << name1 << "' not found." << endl;
                            }
                            break;
                        case 3:
                            cout << "Enter Branch Name to Delete: ";
                            cin >> name1;
                            deleteBranch(TelkomUniv, name1);
                            break;
                        case 4:
                            P = TelkomUniv.first;
                            while(P != nullptr) {
                                showBranchDetail(P);
                                P = P->nextBranch;
                            }
                            break;
                    }
                } while (subChoice != 9);
            }
            break;

        case 2:
            {
                int subChoice;
                do {
                    cout << "\n--- FACULTY MANAGEMENT ---\n";
                    cout << "1. Insert New Faculty\n";
                    cout << "2. Update Faculty Name\n";
                    cout << "3. Delete Faculty\n";
                    cout << "4. Show Faculties in a Branch\n";
                    cout << "5. Sort Faculties (of a Branch)\n";
                    cout << "9. Back\n";
                    cout << ">> ";
                    cin >> subChoice;

                    switch (subChoice) {
                        case 1:
                            cout << "Target Branch Name: ";
                            cin >> name1;
                            B = findBranch(TelkomUniv, name1);
                            if (B != nullptr) {
                                cout << "New Faculty Name: ";
                                cin >> name2;
                                insertFaculty(TelkomUniv, name1, name2);
                            } else {
                                cout << "Branch not found.\n";
                            }
                            break;
                        case 2:
                            cout << "Target Branch Name: ";
                            cin >> name1;
                            B = findBranch(TelkomUniv, name1);
                            if(B != nullptr) {
                                cout << "Old Faculty Name: ";
                                cin >> name2;
                                cout << "New Faculty Name: ";
                                cin >> name3;
                                updateFaculty(B, name2, name3);
                            } else {
                                cout << "Branch not found.\n";
                            }
                            break;
                        case 3:
                            cout << "Target Branch Name: ";
                            cin >> name1;
                            B = findBranch(TelkomUniv, name1);
                            if(B != nullptr) {
                                cout << "Faculty Name to Delete: ";
                                cin >> name2;
                                deleteFaculty(B, name2);
                            } else {
                                cout << "Branch not found.\n";
                            }
                            break;
                        case 4:
                            cout << "Target Branch Name: ";
                            cin >> name1;
                            B = findBranch(TelkomUniv, name1);
                            if(B != nullptr) {
                                showBranchDetail(B);
                            } else {
                                cout << "Branch not found.\n";
                            }
                            break;
                        case 5:
                            cout << "Target Branch Name: ";
                            cin >> name1;
                            B = findBranch(TelkomUniv, name1);
                            if(B != nullptr) {
                                sortFaculty(B);
                                showBranchDetail(B);
                            } else {
                                cout << "Branch not found.\n";
                            }
                            break;
                    }
                } while (subChoice != 9);
            }
            break;

        case 3:
            {
                int subChoice;
                do {
                    cout << "\n--- MAJOR MANAGEMENT ---\n";
                    cout << "1. Insert New Major\n";
                    cout << "2. Update Major Details\n";
                    cout << "3. Delete Major\n";
                    cout << "4. Show Majors in a Faculty (of a branch)\n";
                    cout << "5. Search Major Globally\n";
                    cout << "6. Sort Majors in a Faculty (of a branch)\n";
                    cout << "9. Back\n";
                    cout << ">> ";
                    cin >> subChoice;

                    if ((subChoice >= 1 && subChoice <= 4) || subChoice == 6) {
                        cout << "Target Branch Name: ";
                        cin >> name1;
                        B = findBranch(TelkomUniv, name1);
                        if (B != nullptr) {
                            cout << "Target Faculty Name: ";
                            cin >> name2;
                            F = findFaculty(B, name2);
                            if (F == nullptr) {
                                cout << "Faculty not found.\n";
                                continue;
                            } else {
                                switch (subChoice) {
                                    case 1:
                                        cout << "New Major Name (Use_Underscores_For_Spaces): ";
                                        cin >> name3;
                                        cout << "Accreditation (A/B/C): ";
                                        cin >> name4;
                                        cout << "Total Students: ";
                                        cin >> num1;
                                        cout << "Average GPA: ";
                                        cin >> float1;
                                        insertMajor(F, name3, name4, num1, float1);
                                        break;
                                    case 2:
                                        cout << "Old Major Name: ";
                                        cin >> name3;
                                        cout << "New Major Name: ";
                                        cin >> name4;
                                        cout << "New Accreditation: ";
                                        cin >> newAkred;
                                        cout << "New Student Count: ";
                                        cin >> num1;
                                        cout << "Average GPA: ";
                                        cin >> float1;
                                        updateMajor(F, name3, name4, newAkred, num1, float1);
                                        break;
                                    case 3:
                                        cout << "Major Name to Delete: ";
                                        cin >> name3;
                                        deleteMajor(F, name3);
                                        break;
                                    case 4:
                                        showFacultyDetail(F);
                                        break;
                                    case 6:
                                        sortMajor(F);
                                        showFacultyDetail(F);
                                        break;
                                }
                            }
                       } else {
                            cout << "Branch not found.\n";
                            continue;
                        }

                    } else if (subChoice == 5) {
                        cout << "Enter Major Name to Search: ";
                        cin >> name3;
                        searchMajorGlobal(TelkomUniv, name3);
                    }

                } while (subChoice != 9);
            }
            break;

        case 10:
            dummyData(TelkomUniv);

        case 0:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Invalid choice.\n";
        }
    } while (choice != 0);

    terminateProgram(TelkomUniv);
    return 0;
}

void dummyData(ListBranch &TelkomUniv) {
    // --- BRANCH: BANDUNG ---
    insertBranch(TelkomUniv, "Bandung");
    insertFaculty(TelkomUniv, "Bandung", "Informatics");
    insertFaculty(TelkomUniv, "Bandung", "Electrical_Eng");
    insertFaculty(TelkomUniv, "Bandung", "Creative_Industries");
    addressBranch bBandung = findBranch(TelkomUniv, "Bandung");

    // Majors for Bandung - Informatics
    addressFaculty fInformatics = findFaculty(bBandung, "Informatics");
    if (fInformatics) {
        insertMajor(fInformatics, "Computer_Science", "A", 450, 3.65);
        insertMajor(fInformatics, "Information_Technology", "A", 320, 3.42);
        insertMajor(fInformatics, "Software_Engineering", "B", 200, 3.15);
    }

    // Majors for Bandung - Electrical Eng
    addressFaculty fElectrical = findFaculty(bBandung, "Electrical_Eng");
    if (fElectrical) {
        insertMajor(fElectrical, "Telecommunications", "A", 280, 3.50);
        insertMajor(fElectrical, "Physical_Engineering", "B", 150, 3.20);
    }

    // --- BRANCH: JAKARTA ---
    insertBranch(TelkomUniv, "Jakarta");
    insertFaculty(TelkomUniv, "Jakarta", "Management");
    insertFaculty(TelkomUniv, "Jakarta", "Telecommunications");

    addressBranch bJakarta = findBranch(TelkomUniv, "Jakarta");

    // Majors for Jakarta - Management
    addressFaculty fManagement = findFaculty(bJakarta, "Management");
    if (fManagement) {
        insertMajor(fManagement, "Digital_Business", "A", 500, 3.75);
        insertMajor(fManagement, "Accounting", "A", 350, 3.80);
    }

    // --- BRANCH: SURABAYA ---
    insertBranch(TelkomUniv, "Surabaya");
    insertFaculty(TelkomUniv, "Surabaya", "Industrial_Tech");

    addressBranch bSurabaya = findBranch(TelkomUniv, "Surabaya");

    // Majors for Surabaya - Industrial Tech
    addressFaculty fIndustrial = findFaculty(bSurabaya, "Industrial_Tech");
    if (fIndustrial) {
        insertMajor(fIndustrial, "Industrial_Engineering", "B", 180, 3.30);
        insertMajor(fIndustrial, "Information_Systems", "A", 210, 3.45);
    }

    // --- BRANCH: PURWOKERTO ---
    insertBranch(TelkomUniv, "Purwokerto");
    insertFaculty(TelkomUniv, "Purwokerto", "Logistics");

    addressBranch bPurwokerto = findBranch(TelkomUniv, "Purwokerto");

    // Majors for Purwokerto - Logistics
    addressFaculty fLogistics = findFaculty(bPurwokerto, "Logistics");
    if (fLogistics) {
        insertMajor(fLogistics, "Logistics_Management", "B", 120, 3.10);
    }
}

