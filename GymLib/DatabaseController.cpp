/**
 * @file DatabaseController.cpp
 * @author Danny
 */

#include "DatabaseController.h"

Database::Database(const std::string& filename)
{
    if (sqlite3_open(filename.c_str(), &mDB) != SQLITE_OK) {
        wxLogError("Failed to open database");
    }

    // Example simple schema
    const char* createSQL =
        "CREATE TABLE IF NOT EXISTS People("
        "id INTEGER PRIMARY KEY AUTOINCREMENT,"
        "name TEXT,"
        "age INTEGER);";

    sqlite3_exec(mDB, createSQL, nullptr, nullptr, nullptr);
}

Database::~Database()
{
    if (mDB) sqlite3_close(mDB);
}

bool Database::AddRecord(const std::string& name, int age)
{
    sqlite3_stmt* stmt;
    sqlite3_prepare_v2(mDB, "INSERT INTO People(name, age) VALUES(?, ?)", -1, &stmt, nullptr);
    sqlite3_bind_text(stmt, 1, name.c_str(), -1, SQLITE_TRANSIENT);
    sqlite3_bind_int(stmt, 2, age);

    bool ok = sqlite3_step(stmt) == SQLITE_DONE;
    sqlite3_finalize(stmt);
    return ok;
}

bool Database::LookupRecord(int id, std::string& outName, int& outAge)
{
    sqlite3_stmt* stmt;
    sqlite3_prepare_v2(mDB, "SELECT name, age FROM People WHERE id=?", -1, &stmt, nullptr);
    sqlite3_bind_int(stmt, 1, id);

    if (sqlite3_step(stmt) == SQLITE_ROW) {
        outName = reinterpret_cast<const char*>(sqlite3_column_text(stmt, 0));
        outAge = sqlite3_column_int(stmt, 1);
        sqlite3_finalize(stmt);
        return true;
    }

    sqlite3_finalize(stmt);
    return false;
}

bool Database::UpdateRecord(int id, const std::string& name, int age)
{
    sqlite3_stmt* stmt;
    sqlite3_prepare_v2(mDB, "UPDATE People SET name=?, age=? WHERE id=?", -1, &stmt, nullptr);
    sqlite3_bind_text(stmt, 1, name.c_str(), -1, SQLITE_TRANSIENT);
    sqlite3_bind_int(stmt, 2, age);
    sqlite3_bind_int(stmt, 3, id);

    bool ok = sqlite3_step(stmt) == SQLITE_DONE;
    sqlite3_finalize(stmt);
    return ok;
}

bool Database::DeleteRecord(int id)
{
    sqlite3_stmt* stmt;
    sqlite3_prepare_v2(mDB, "DELETE FROM People WHERE id=?", -1, &stmt, nullptr);
    sqlite3_bind_int(stmt, 1, id);

    bool ok = sqlite3_step(stmt) == SQLITE_DONE;
    sqlite3_finalize(stmt);
    return ok;
}
