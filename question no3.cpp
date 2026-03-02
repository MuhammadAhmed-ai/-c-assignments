//#include <iostream>
//using namespace std;
//
//int main()
//{
//  int subject1 , subject2 , subject3 , subject4 , subject5;
//  int totalMarks;
//  double percentage;
//
//  
//  cout<<"Enter Marks of 5 Subkect out of 500";
//  cin>>subject1 >>subject2>> subject3 >> subject4 >> subject5;
//  
//  totalMarks =  subject1 + subject2 + subject3 + subject4 + subject5;
//  percentage = (totalMarks/500.0) *100;
//  
//  
//  cout << "total marks is : " <<totalMarks<<endl;
//  cout << "Percentage: " << percentage << "%" << endl;
//  
//  
//}

//#include <iostream>
//#include <iomanip>
//using namespace std;

//main() {
//    double m1, m2, m3, m4, m5, total, percent;
//
//    cout << "Enter marks of 5 subjects: ";
//    cin >> m1 >> m2 >> m3 >> m4 >> m5;
//
//    total = m1 + m2 + m3 + m4 + m5;
//    percent = (total / 500.0) * 100.0;
//
//    cout << fixed << setprecision(2);
//    cout << "Percentage = " << percent << "%" << endl;
//
//}

//
//#include <iostream>
//using namespace std;
//
//int main()
//{
//    int subject1, subject2, subject3, subject4, subject5;
//    int totalMarks;
//    double percentage;
//
//    cout << "Enter marks of 5 subjects (0 to 100 each): ";
//    cin >> subject1 >> subject2 >> subject3 >> subject4 >> subject5;
//
//    // Optional input check
//    if(subject1>100 || subject2>100 || subject3>100 || subject4>100 || subject5>100){
//        cout << "Error: Marks should be between 0 and 100" << endl;
//        return 1;
//    }
//
//    totalMarks = subject1 + subject2 + subject3 + subject4 + subject5;
//    percentage = (totalMarks / 500.0) * 100;
//
//    cout << "Total marks: " << totalMarks << endl;
//    cout << "Percentage: " << percentage << "%" << endl;
//
//    return 0;
//}


#include <iostream>
#include <iomanip>
using namespace std;

main() {
    double m1, m2, m3, m4, m5, total, percent;

    cout << "Enter marks of 5 subjects: ";
    cin >> m1 >> m2 >> m3 >> m4 >> m5;

    total = m1 + m2 + m3 + m4 + m5;
    percent = (total / 500.0) * 100.0;

    cout << fixed << setprecision(2);
    cout << "Percentage = " << percent << "%" << endl;

}

