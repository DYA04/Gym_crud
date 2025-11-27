/**
 * @file DatabaseController.h
 * @author Danny
 *
 *
 */

#ifndef DATABASECONTROLLER_H
#define DATABASECONTROLLER_H
#pragma once
#include <string>
#include <memory>
#include <wx/wx.h>
#include <sqlite3.h>

class Database
{
public:
    Database(const std::string& filename);
    ~Database();

    bool AddRecord(const std::string& name, int age);
    bool LookupRecord(int id, std::string& outName, int& outAge);
    bool UpdateRecord(int id, const std::string& name, int age);
    bool DeleteRecord(int id);

private:
    sqlite3* mDB = nullptr;
};


#endif //DATABASECONTROLLER_H
