#ifndef REPORT_H
#define REPORT_H

#include <iostream>
#include <string>
using namespace std;

class Report
{
private:
    int reportId;
    string title;
    string content;
    string date;

    friend void printReportSummary(const Report& r);

public:
    Report();

    Report(int id, string t, string c, string d);

    int getReportId() const;
    string getTitle() const;
    string getContent() const;
    string getDate() const;

    void setContent(string c);
    void displayReport() const;
};

void printReportSummary(const Report& r);

#endif