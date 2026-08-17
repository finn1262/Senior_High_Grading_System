#include <iostream>

using namespace std;

int main()
{
    string stname, sbname;
    double qrs,qti,qe,qp,qa,ae,ap,aa,ers,eti,ee,ep,ea,fg;

    cout << endl << "------------------------------------------------------" << endl;
    cout << "\tNational HIgh School Grading System";
    cout << endl << "------------------------------------------------------" << endl;

    cout << endl << "Enter Student Name: ";
    getline(cin,stname);

    cout << "Enter Subject Name: ";
    getline(cin,sbname);

    cout << "-----------------------------" << endl;

    cout << "\tQuiz" << endl;

    cout << "-----------------------------" << endl;

    cout << "Enter Raw Score: ";
    cin >> qrs;
    cout << "Enter Total Item: ";
    cin >> qti;

    cout << "\t---------------------";

    qe = (qrs/qti) * 100;
    cout << endl << "\tQuiz Equivalent: " << qe;

    cout << endl;

    cout << endl << "Enter Quiz Percent: ";
    cin >> qp;

    cout << "\t---------------------";

    qa = qe * qp;
    cout << endl << "\tQuiz Ans: " << qa << endl;

    cout << "-----------------------------" << endl;

    cout << endl << "\tAssignment" << endl;

    cout << "-----------------------------" << endl;

    cout << "Enter Equivalent: ";
    cin >> ae;
    cout << "Enter Percent: ";
    cin >> ap;

    cout << "\t---------------------";

    aa = ae * ap;

    cout << endl << "\tAssignment Ans: " << aa << endl;

    cout << "-----------------------------" << endl;

    cout << endl << "\tExam" << endl;

    cout << "-----------------------------" << endl;

    cout << "Enter Raw Score: ";
    cin >> ers;
    cout << "Enter Total Item: ";
    cin >> eti;

    cout << "\t---------------------";

    ee = (ers/eti) * 100;
    cout << endl << "\t Exam Equivalent: " << ee << endl;

    cout << "\t---------------------";

    cout << endl << "Enter Exam Percent: ";
    cin >> ep;

    cout << "\t---------------------";

    ea = ee * ep;

    cout << endl << "\t Exam Ans: " << ea << endl;

    cout << "-----------------------------" << endl;

    fg = qa + aa + ea;

    cout << "Final Grade: " << fg << endl;
    cout << "Remark: ";

    if (fg >= 101) {cout << "Overflow";
    }
    if (fg >= 95 && fg <= 100) {cout << "Exellent";
    }
    if (fg >= 90 && fg <= 94)  { cout << "Very Good";
    }
    if (fg >= 85 && fg <= 89) { cout << "Good";
    }
    if (fg >= 80 && fg <= 84) { cout << "Statisfactory";
    }
    if (fg >= 75 && fg <= 79) { cout << "Needs Improvement";
    }
    if (fg >= 60 && fg <= 74) { cout << "Failed";
    }
    if (fg >= 1 && fg <=59) { cout << "Not a valid Grade";
    }

    cout << endl;
    cout << "-----------------------------" << endl;

    return 0;
}
