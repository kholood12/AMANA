#include "Report.h"

Report::Report()
{
    reportId = 0;
    title = "";
    content = "";
    date = "";
}

Report::Report(int id, string t, string c, string d)
{
    reportId = id;
    title = t;
    content = c;
    date = d;
}

int Report::getReportId() const
{
    return reportId;
}

string Report::getTitle() const
{
    return title;
}

string Report::getContent() const
{
    return content;
}

string Report::getDate() const
{
    return date;
}

void Report::setContent(string c)
{
    if (!c.empty())
    {
        content = c;
    }
}

void Report::displayReport() const
{
    cout<<endl;
    cout << "֍֍֍֍֍~AMANA REPORT~֍֍֍֍֍\n";
    cout<<endl;
    cout << "Report ID: " << reportId << endl;
    cout << "Title: " << title << endl;
    cout << "Date: " << date << endl;
    cout << "Content: " << content << endl;
}

void printReportSummary(const Report& r)
{
    cout<<endl;
    cout << "֍֍֍֍֍~REPORT SUMMARY~֍֍֍֍֍"<<endl;
    cout<<endl;
    cout << "Report ID: " << r.reportId << endl;
    cout << "Title: " << r.title << endl;
    cout << "Date: " << r.date << endl;
}