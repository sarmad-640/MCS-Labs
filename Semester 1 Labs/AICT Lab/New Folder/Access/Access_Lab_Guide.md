# MS Access Lab: Step-by-Step Guide

Each database has CSV files with sample data (named `DBName_Table.csv`). The steps are the same for all 4 databases.

## Common steps (do for every database)

1. **Create database:** Open Access > Blank database > name it (e.g. `LibraryDB`) > Create.
2. **Create tables:** Create > Table Design. Add the fields from the tables below. Set the **Primary Key** (right-click the row > Primary Key). Save with the table name.
3. **Add data:** External Data > New Data Source > From File > Text File > pick the CSV > *Append a copy of the records to the table* > tick "First row contains field names".
   (Import tables on the "one" side first, e.g. Books and Members before Borrow.)
4. **Relationships:** Database Tools > Relationships > add all tables > drag the primary key to the matching foreign key > tick *Enforce Referential Integrity* > Create.
5. **Query:** Create > Query Design > Close the dialog > View > SQL View > paste the SQL > Run. Save the query.
6. **Form:** click the table > Create > Form (or Form Wizard). Use it to enter new records.
7. **Report:** click the query/table > Create > Report Wizard > choose fields, grouping and sorting.

---

## Task 1: LibraryDB

| Table | Fields (type) |
|---|---|
| Books | **BookID** (Number, PK), Title (Short Text), Author (Short Text), Category (Short Text), PublishYear (Number), Copies (Number) |
| Members | **MemberID** (Number, PK), FullName (Short Text), Phone (Short Text), Email (Short Text), JoinDate (Date/Time) |
| Borrow | **BorrowID** (Number, PK), BookID (Number, FK), MemberID (Number, FK), BorrowDate (Date/Time), DueDate (Date/Time), ReturnDate (Date/Time) |

Relationships: Books 1 → ∞ Borrow, Members 1 → ∞ Borrow.

**Query: books borrowed by a member** (change the name as needed)
```sql
SELECT Members.FullName, Books.Title, Borrow.BorrowDate, Borrow.DueDate, Borrow.ReturnDate
FROM (Borrow INNER JOIN Books ON Borrow.BookID = Books.BookID)
INNER JOIN Members ON Borrow.MemberID = Members.MemberID
WHERE Members.FullName = "Ali Khan";
```
Tip: replace `"Ali Khan"` with `[Enter member name]` to be asked each time.

**Form:** Members table > Create > Form (for entering new members).

**Overdue query (use as the report source)**
```sql
SELECT Members.FullName, Books.Title, Borrow.DueDate
FROM (Borrow INNER JOIN Books ON Borrow.BookID = Books.BookID)
INNER JOIN Members ON Borrow.MemberID = Members.MemberID
WHERE Borrow.ReturnDate IS NULL AND Borrow.DueDate < Date();
```
Save it as `OverdueBooks`, then Create > Report Wizard on it.

---

## Task 2: EmployeeDB

| Table | Fields (type) |
|---|---|
| Departments | **DeptID** (Number, PK), DeptName (Short Text), Location (Short Text) |
| Employees | **EmpID** (Number, PK), FullName (Short Text), DeptID (Number, FK), Designation (Short Text), Salary (Currency), HireDate (Date/Time), Phone (Short Text) |

Relationship: Departments 1 → ∞ Employees.

**Query: salary above 50,000**
```sql
SELECT EmpID, FullName, Designation, Salary
FROM Employees
WHERE Salary > 50000;
```

**Form:** Employees table > Create > Form (for adding new employees).

**Report grouped by department**
```sql
SELECT Departments.DeptName, Employees.FullName, Employees.Designation, Employees.Salary
FROM Departments INNER JOIN Employees ON Departments.DeptID = Employees.DeptID;
```
Save it, then Report Wizard > add the grouping level **DeptName**.

---

## Task 3: MarksDB

| Table | Fields (type) |
|---|---|
| Students | **StudentID** (Number, PK), StudentName (Short Text), RollNo (Short Text), Class (Short Text) |
| Results | **ResultID** (Number, PK), StudentID (Number, FK), Subject (Short Text), Marks (Number) |

Relationship: Students 1 → ∞ Results.

**Query: marks above 80 in any subject**
```sql
SELECT Students.StudentName, Results.Subject, Results.Marks
FROM Students INNER JOIN Results ON Students.StudentID = Results.StudentID
WHERE Results.Marks > 80;
```

**Form:** Results table > Create > Form (for entering marks).

**Report: students with average marks**
```sql
SELECT Students.StudentName, Avg(Results.Marks) AS AverageMarks
FROM Students INNER JOIN Results ON Students.StudentID = Results.StudentID
GROUP BY Students.StudentName;
```
Save it, then Create > Report Wizard on it.

---

## Task 4: Hospital Management Database (HospitalDB)

| Table | Fields (type) |
|---|---|
| Doctors | **DoctorID** (Number, PK), DoctorName (Short Text), Specialization (Short Text), Phone (Short Text) |
| Patients | **PatientID** (Number, PK), PatientName (Short Text), Age (Number), Gender (Short Text), Phone (Short Text), DoctorID (Number, FK) |
| Appointments | **AppointmentID** (Number, PK), PatientID (Number, FK), DoctorID (Number, FK), ApptDate (Date/Time), Reason (Short Text), Status (Short Text) |

Relationships: Doctors 1 → ∞ Patients, Doctors 1 → ∞ Appointments, Patients 1 → ∞ Appointments.

**Query: patients of a doctor**
```sql
SELECT Doctors.DoctorName, Patients.PatientName, Patients.Age, Patients.Gender
FROM Doctors INNER JOIN Patients ON Doctors.DoctorID = Patients.DoctorID
WHERE Doctors.DoctorName = "Dr. Ahsan Malik";
```

**Query: upcoming appointments in the next 7 days**
```sql
SELECT Patients.PatientName, Doctors.DoctorName, Appointments.ApptDate, Appointments.Reason
FROM (Appointments INNER JOIN Patients ON Appointments.PatientID = Patients.PatientID)
INNER JOIN Doctors ON Appointments.DoctorID = Doctors.DoctorID
WHERE Appointments.ApptDate BETWEEN Date() AND Date() + 7;
```

**Form:** Appointments table > Create > Form (for booking appointments).

**Report: complete patient history**
```sql
SELECT Patients.PatientName, Appointments.ApptDate, Doctors.DoctorName, Appointments.Reason, Appointments.Status
FROM (Appointments INNER JOIN Patients ON Appointments.PatientID = Patients.PatientID)
INNER JOIN Doctors ON Appointments.DoctorID = Doctors.DoctorID;
```
Save it, then Report Wizard > group by **PatientName**.

---

## Notes
- If the date import shows errors, set the field type to Date/Time before importing.
- Appointment and borrow dates in the sample data are set around **12 Dec 2026**, so the "next 7 days" and "overdue" queries return results if you run them near that date. If you run them later, edit a few dates to be near today.
