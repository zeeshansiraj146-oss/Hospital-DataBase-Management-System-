# CareFlow — Hospital Management System

A Flask + MySQL hospital management web application for managing patients, doctors, departments, appointments, rooms, admissions and bills.

## Features
- Dashboard with hospital statistics, room board and recent appointments
- Patient, doctor, department, appointment, room, admission and bill records
- Login with password-hash verification and admin/staff roles
- Admin-only record deletion
- Patient profiles, invoices and CSV exports
- Admission/discharge workflow with room availability updates

## Tech stack
Python, Flask, MySQL, mysql-connector-python, HTML and CSS.

## Setup
1. Install Python 3 and MySQL Server.
2. Create and activate a virtual environment: `python -m venv .venv` then `.venv\\Scripts\\activate`.
3. Install dependencies: `pip install -r requirements.txt`.
4. Copy `.env.example` to `.env` and set your own MySQL password and a strong `FLASK_SECRET_KEY`.
5. Import `database.sql` into MySQL Workbench. The prepared SQL uses `CREATE DATABASE IF NOT EXISTS`; it does not drop an existing database.
6. Run `python app.py` and visit `http://127.0.0.1:5000`.

Demo accounts created on first startup if the Users table is empty:
- Admin: `admin` / `admin123`
- Staff: `staff` / `staff123`

Change these demo credentials before any real deployment. This is an educational project, not production-ready medical software. Do not publish real patient data.

## Security preparation
The submitted source contained a hard-coded MySQL password and a fixed Flask secret. The prepared project replaces these with environment variables and includes a `.gitignore` to exclude `.env`. The SQL setup was also changed to avoid dropping an existing database.

## Screenshots
A genuine dashboard screenshot should be added after the app is run locally. No placeholder image is presented as a real application screenshot.
