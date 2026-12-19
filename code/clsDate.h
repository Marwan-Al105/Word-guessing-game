#pragma once
#pragma warning(disable : 4996)

#include <iostream>
#include <ctime>
#include "clsString.h"
#include <vector>
#include <string>

using namespace std;

class clsDate
{

	short _Year, _Month, _Day;

public:

	clsDate()
	{

		time_t t = time(0);
		tm* now = localtime(&t);

		_Year = now->tm_year + 1900;
		_Month = now->tm_mon + 1;
		_Day = now->tm_mday;

	}

	clsDate(short Day, short Month, short Year)
	{

		_Year = Year;
		_Month = Month;
		_Day = Day;

	}

	clsDate(string Date)
	{

		vector <string> vDate = clsString::Split(Date, "/");

		_Day = stoi(vDate[0]);
		_Month = stoi(vDate[1]);
		_Year = stoi(vDate[2]);

	}

	clsDate(short DayOrderInTheYear, short Year)
	{

		*this = clsDate(GetDayDateByTheOrderOfIt(DayOrderInTheYear, Year));

	}

	void SetYear(short Year)
	{
		_Year = Year;
	}

	short GetYear()
	{
		return _Year;
	}

	void SetMonth(short Month)
	{
		_Month = Month;
	}

	short GetMonth()
	{
		return _Month;
	}

	void SetDay(short Day)
	{
		_Day = Day;
	}

	short GetDay()
	{
		return _Day;
	}

	void Print()
	{
		cout << DateToString() << endl;
	}

	static clsDate GetSystemDate()
	{

		short Year, Month, Day;

		time_t t = time(0);
		tm* now = localtime(&t);

		Year = now->tm_year + 1900;
		Month = now->tm_mon + 1;
		Day = now->tm_mday;

		return clsDate(Day, Month, Year);

	}

	static string GetSystemDateTimeStirng()
	{

		short Year, Month, Day, Hours, Minetus, Seconeds;

		time_t t = time(0);
		tm* now = localtime(&t);

		Year = now->tm_year + 1900;
		Month = now->tm_mon + 1;
		Day = now->tm_mday;
		Hours = now->tm_hour;
		Minetus = now->tm_min;
		Seconeds = now->tm_sec;

		string Time = to_string(Day) + '/' + to_string(Month) + '/' + to_string(Year) + " - " + to_string(Hours) + ':' + to_string(Minetus) + ':' + to_string(Seconeds);

		return Time;

	}

	static bool IsValidDate(clsDate Date)
	{
		if (Date.Day < 1 || Date.Day > 31)
			return false;

		if (Date.Month < 1 || Date.Month > 12)
			return false;

		short DaysInMonth = NumberOfDaysInMonth(Date.Year, Date.Month);

		if (Date.Day > DaysInMonth)
			return false;

		return true;
	}

	static string DateToString(clsDate Date)
	{
		return to_string(Date.Day) + '/' + to_string(Date.Month) + '/' + to_string(Date.Year);
	}

	static bool IsLeapYear(short Year)
	{

		return (Year % 400 == 0) || (Year % 100 != 0 && Year % 4 == 0);

	}

	static short NumberOfDaysInYear(short Year)
	{
		return IsLeapYear(Year) ? 366 : 365;
	}

	static int NumberOfHoursInYear(short Year)
	{
		return NumberOfDaysInYear(Year) * 24;
	}

	static int NumberOfMinutsInYear(short Year)
	{
		return NumberOfHoursInYear(Year) * 60;
	}

	static int NumberOfSeconedsInYear(short Year)
	{
		return NumberOfMinutsInYear(Year) * 60;
	}

	static short NumberOfDaysInMonth(short Year, short Month)
	{
		short arr[13] = { 0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
		return (Month == 2) ? IsLeapYear(Year) ? 29 : 28 : arr[Month];
	}

	static short DayOrderInTheWeek(short Year, short Month, short Day = 1)
	{

		int a = (14 - Month) / 12;
		int y = Year - a;
		int m = Month + 12 * a - 2;

		int d = (Day + y + (y / 4) - (y / 100) + (y / 400) + (31 * m / 12)) % 7;
		return d;

	}

	static short DayOrderInTheYear(short Year, short Month, short Day = 1)
	{

		int Days = 0;

		for (int i = 1; i < Month; i++)
		{

			Days += NumberOfDaysInMonth(Year, i);

		}

		return Days + Day;

	}

	static string DayNameByDayOrder(short DayOrder) {

		string arr[7] = { "Sun", "Mon", "Tue", "Wed", "Thu", "Fri", "Sat" };
		return arr[DayOrder];

	}

	static string MonthName(short Month)
	{

		string arr[12] = { "Jan", "Feb", "Mar", "Apr", "May", "Jun", "Jul", "Aug", "Sep", "Oct", "Nov", "Dec" };
		return arr[Month - 1];

	}

	static void PrintMonthCalendar(short Year, short Month)
	{

		short CurrantDay = DayOrderInTheWeek(Year, Month);
		short DaysInTheMonth = NumberOfDaysInMonth(Year, Month);

		printf("\n  _______________%s_______________\n", MonthName(Month).c_str());
		printf("\n  Sun  Mon  Tus  Wed  Thu  Fri  Sat\n");

		for (int i = 0; i < CurrantDay; i++)
			cout << "     ";

		for (int j = 1; j <= DaysInTheMonth; j++) {

			printf("%5d", j);
			CurrantDay++;

			if (CurrantDay == 7) {

				cout << endl;
				CurrantDay = 0;

			}

		}

		cout << "\n  _________________________________\n";

	}

	static void PrintYearCalendar(short Year) {

		cout << "\n\n  ---------------------------------\n";
		cout << "            Calendar - " << Year;
		cout << "\n  ---------------------------------\n";

		for (int i = 1; i < 13; i++)
			PrintMonthCalendar(Year, i);

	}

	static short NumberOfDaysFromTheBeginningOfTheYear(short Year, short Month, short Day) {

		short DaysNumber = 0;

		for (int i = 1; i < Month; i++) {

			DaysNumber += NumberOfDaysInMonth(Year, i);

		}

		DaysNumber += Day;

		return DaysNumber;

	}

	static string GetDayDateByTheOrderOfIt(short dayOrder, short Year)
	{

		short Month;

		for (int i = 1; i <= 12; i++) {

			short daysInTheMonth = NumberOfDaysInMonth(Year, i);

			if (dayOrder > daysInTheMonth) {

				dayOrder -= daysInTheMonth;

			}
			else {

				Month = i;
				break;

			}

		}

		string dateOfTheDay = to_string(dayOrder) + '/' + to_string(Month) + '/' + to_string(Year);
		return dateOfTheDay;

	}

	static clsDate AddDaysToDate(clsDate Date, short DaysToAdd) {

		int remainingDays = DaysToAdd + NumberOfDaysFromTheBeginningOfTheYear(Date.Year, Date.Month, Date.Day);
		Date.Month = 1;

		while (true) {

			short daysInMonth = NumberOfDaysInMonth(Date.Year, Date.Month);

			if (remainingDays > daysInMonth) {

				remainingDays -= daysInMonth;
				Date.Month++;

				if (Date.Month > 12) {

					Date.Month = 1;
					Date.Year++;

				}

			}
			else {

				Date.Day = remainingDays;
				break;

			}

		}

		return Date;

	}

	static bool IsDate1AfterDate2(clsDate Date1, clsDate Date2)
	{

		if (Date1.Year > Date2.Year)
			return true;

		if (Date1.Year < Date2.Year)
			return false;

		if (Date1.Month > Date2.Month)
			return true;

		if (Date1.Month < Date2.Month)
			return false;

		if (Date1.Day > Date2.Day)
			return true;

		return false;

	}

	static bool IsDate1EqualDate2(clsDate Date1, clsDate Date2)
	{

		if (Date1.Year > Date2.Year)
			return false;

		if (Date1.Year < Date2.Year)
			return false;

		if (Date1.Month > Date2.Month)
			return false;

		if (Date1.Month < Date2.Month)
			return false;

		if (Date1.Day > Date2.Day)
			return false;

		if (Date1.Day < Date2.Day)
			return false;

		return true;

	}

	static bool IsDate1BeforeDate2(clsDate Date1, clsDate Date2)
	{

		if (Date1.Year < Date2.Year)
			return true;

		if (Date1.Year > Date2.Year)
			return false;

		if (Date1.Month < Date2.Month)
			return true;

		if (Date1.Month > Date2.Month)
			return false;

		if (Date1.Day < Date2.Day)
			return true;

		return false;

	}

	static bool IsLastDayInMonth(clsDate Date)
	{
		return Date.Day == NumberOfDaysInMonth(Date.Year, Date.Month);
	}

	static bool IsLastMonthInYear(clsDate Date)
	{
		return Date.Month == 12;
	}

	static bool IsLastDayInYear(clsDate Date)
	{
		return (IsLastDayInMonth(Date) && IsLastMonthInYear(Date));
	}

	static clsDate IncreaseDateByOneDay(clsDate Date) {

		if (IsLastDayInMonth(Date)) {

			if (IsLastMonthInYear(Date)) {

				Date.Day = 1;
				Date.Month = 1;
				Date.Year++;

			}
			else {

				Date.Day = 1;
				Date.Month++;

			}

		}
		else {

			Date.Day++;

		}

		return Date;

	}

	static short DiffBetweenTwoDates(clsDate Date1, clsDate Date2, bool IncludeEndDay = false) {

		short Diff = 0;
		short SwapFlag = 1;

		if (IsDate1AfterDate2(Date1, Date2))
		{

			SwapDates(Date1, Date2);
			SwapFlag = -1;

		}

		while (!IsDate1EqualDate2(Date1, Date2)) {

			Date1 = IncreaseDateByOneDay(Date1);
			Diff++;

		}

		return (IncludeEndDay) ? ++Diff * SwapFlag : Diff * SwapFlag;

	}

	static short YourAgeByDays(clsDate Date)
	{
		return (DiffBetweenTwoDates(Date, clsDate()));
	}

	static void SwapDates(clsDate& Date1, clsDate& Date2)
	{

		clsDate Temp;

		Temp = Date1;
		Date1 = Date2;
		Date2 = Temp;

	}

	static clsDate IncreaseDateByXDays(clsDate Date, int Days) {

		for (int i = 1; i <= Days; i++)
			Date = IncreaseDateByOneDay(Date);

		return Date;

	}

	static clsDate IncreaseDateByOneWeek(clsDate Date) {

		Date = IncreaseDateByXDays(Date, 7);

		return Date;

	}

	static clsDate IncreaseDateByXWeeks(clsDate Date, int Weeks) {

		for (int i = 1; i <= Weeks; i++)
			Date = IncreaseDateByOneWeek(Date);

		return Date;

	}

	static clsDate IncreaseDateByOneMonth(clsDate Date) {

		if (Date.Month == 12) {

			Date.Year++;
			Date.Month = 1;

		}
		else
			Date.Month++;

		short CurrandDaysInMonth = NumberOfDaysInMonth(Date.Year, Date.Month);

		if (Date.Day > CurrandDaysInMonth)
			Date.Day = CurrandDaysInMonth;

		return Date;

	}

	static clsDate IncreaseDateByXMonths(clsDate Date, int Months) {

		for (int i = 1; i <= Months; i++)
			Date = IncreaseDateByOneMonth(Date);

		return Date;

	}

	static clsDate IncreaseDateByOneyear(clsDate Date) {

		Date.Year++;

		if ((!IsLeapYear(Date.Year)) && Date.Month == 2 && Date.Day == 29)
			Date.Day = 28;

		return Date;

	}

	static clsDate IncreaseDateByXYears(clsDate Date, int Years) {

		Date.Year += Years;

		if ((!IsLeapYear(Date.Year)) && Date.Month == 2 && Date.Day == 29)
			Date.Day = 28;

		return Date;

	}

	static clsDate IncreaseDateByOneDecade(clsDate Date) {

		Date = IncreaseDateByXYears(Date, 10);

		return Date;

	}

	static clsDate IncreaseDateByXDecades(clsDate Date, int Decades) {

		Date.Year += Decades * 10;

		if ((!IsLeapYear(Date.Year)) && Date.Month == 2 && Date.Day == 29)
			Date.Day = 28;

		return Date;

	}

	static clsDate IncreaseDateByOneCentury(clsDate Date) {

		Date = IncreaseDateByXDecades(Date, 10);

		return Date;

	}

	static clsDate IncreaseDateByOneMillennium(clsDate Date) {

		for (int i = 1; i < 11; i++)
			Date = IncreaseDateByOneCentury(Date);

		return Date;

	}

	static clsDate DecreaseDateByOneDay(clsDate Date) {

		if (Date.Day == 1) {

			if (Date.Month == 1) {

				Date.Year--;
				Date.Month = 12;
				Date.Day = 31;

			}
			else {

				Date.Month--;
				Date.Day = NumberOfDaysInMonth(Date.Year, Date.Month);

			}

		}
		else {

			Date.Day--;

		}

		return Date;

	}

	static clsDate DecreaseDateByXDays(clsDate Date, int days) {

		for (int i = 1; i <= days; i++)
			Date = DecreaseDateByOneDay(Date);

		return Date;

	}

	static clsDate DecreaseDateByOneWeek(clsDate Date) {

		Date = DecreaseDateByXDays(Date, 7);

		return Date;

	}

	static clsDate DecreaseDateByXWeeks(clsDate Date, int weeks) {

		for (int i = 1; i <= weeks; i++)
			Date = DecreaseDateByOneWeek(Date);

		return Date;

	}

	static clsDate DecreaseDateByOneMonth(clsDate Date) {

		if (Date.Month == 1) {

			Date.Year--;
			Date.Month = 12;

		}
		else
			Date.Month--;

		short CurrandDaysInMonth = NumberOfDaysInMonth(Date.Year, Date.Month);

		if (Date.Day > CurrandDaysInMonth)
			Date.Day = CurrandDaysInMonth;

		return Date;

	}

	static clsDate DecreaseDateByXMonths(clsDate Date, int months) {

		for (int i = 1; i <= months; i++)
			Date = DecreaseDateByOneMonth(Date);

		return Date;

	}

	static clsDate DecreaseDateByOneyear(clsDate Date) {

		Date.Year--;

		if ((!IsLeapYear(Date.Year)) && Date.Month == 2 && Date.Day == 29)
			Date.Day = 28;

		return Date;

	}

	static clsDate DecreaseDateByXYears(clsDate Date, int years) {

		Date.Year -= years;

		if ((!IsLeapYear(Date.Year)) && Date.Month == 2 && Date.Day == 29)
			Date.Day = 28;

		return Date;

	}

	static clsDate DecreaseDateByOneDecade(clsDate Date) {

		Date.Year -= 10;

		if ((!IsLeapYear(Date.Year)) && Date.Month == 2 && Date.Day == 29)
			Date.Day = 28;

		return Date;

	}

	static clsDate DecreaseDateByXDecades(clsDate Date, int decades) {

		Date.Year -= decades * 10;

		if ((!IsLeapYear(Date.Year)) && Date.Month == 2 && Date.Day == 29)
			Date.Day = 28;

		return Date;

	}

	static clsDate DecreaseDateByOneCentury(clsDate Date) {

		Date = DecreaseDateByXDecades(Date, 10);

		return Date;

	}

	static clsDate DecreaseDateByOneMillennium(clsDate Date) {

		for (int i = 1; i < 11; i++)
			Date = DecreaseDateByOneCentury(Date);

		return Date;

	}

	static bool IsEndOfWeek(short DayOrder) {

		return (DayOrder == 6);

	}

	static bool IsWeekend(short DayOrder) {

		return (DayOrder == 5 || DayOrder == 6);

	}

	static bool IsBusnissDay(short DayOrder) {

		return (!IsWeekend(DayOrder));

	}

	static short DaysUntilTheEndOfWeek(clsDate Date) {

		return 6 - DayOrderInTheWeek(Date.Year, Date.Month, Date.Day);

	}

	static short DaysUntilTheEndOfMonth(clsDate Date) {

		return NumberOfDaysInMonth(Date.Year, Date.Month) - Date.Day;

	}

	static short DaysUntilTheEndOfYear(clsDate Date) {

		short DaysInYear;

		if (IsLeapYear(Date.Year))
			DaysInYear = 366;
		else
			DaysInYear = 365;

		return DaysInYear - NumberOfDaysFromTheBeginningOfTheYear(Date.Year, Date.Month, Date.Day);

	}

	static short ActucalVactionDays(clsDate DateFrom, clsDate DateTo) {

		short AllVactionDays = DiffBetweenTwoDates(DateFrom, DateTo, true);
		short ActualVactionDays = AllVactionDays;

		if (IsDate1AfterDate2(DateFrom, DateTo))
			return -1;

		for (int i = 1; i <= AllVactionDays; i++) {

			if (IsWeekend(DayOrderInTheWeek(DateFrom.Year, DateFrom.Month, DateFrom.Day)))
				ActualVactionDays--;

			DateFrom = IncreaseDateByOneDay(DateFrom);

		}

		return ActualVactionDays;

	}

	static short CalcBusinessDays(clsDate DateFrom, clsDate DateTo) {

		short Days = 0;

		if (IsDate1BeforeDate2(DateFrom, DateTo))
		{

			while (!IsDate1EqualDate2(DateFrom, DateTo))
			{

				if (IsBusnissDay(DayOrderInTheWeek(DateFrom.Year, DateFrom.Month, DateFrom.Day)))
					Days++;

				DateFrom = IncreaseDateByOneDay(DateFrom);

			}

		}

		return Days;

	}

	string DateToString()
	{
		return DateToString(*this);
	}

	bool IsValid()
	{
		return IsValidDate(*this);
	}

	bool IsLeapYear()
	{
		return IsLeapYear(_Year);
	}

	short NumberOfDaysInYear()
	{
		return NumberOfDaysInYear(_Year);
	}

	int NumberOfHoursInYear()
	{
		return NumberOfHoursInYear(_Year);
	}

	int NumberOfMinutsInYear()
	{
		return NumberOfMinutsInYear(_Year);
	}

	int NumberOfSeconedsInYear()
	{
		return NumberOfSeconedsInYear(_Year);
	}

	short NumberOfDaysInMonth()
	{
		return NumberOfDaysInMonth(_Year, _Month);
	}

	short DayOrderInTheWeek()
	{
		return DayOrderInTheWeek(_Year, _Month, _Day);
	}

	string DayNameByDayOrder()
	{
		return DayNameByDayOrder(DayOrderInTheWeek(_Year, _Month, _Day));
	}

	string MonthName()
	{
		return MonthName(_Month);
	}

	void PrintMonthCalendar()
	{
		PrintMonthCalendar(_Year, _Month);
	}

	void PrintYearCalendar()
	{
		PrintYearCalendar(_Year);
	}

	short NumberOfDaysFromTheBeginningOfTheYear()
	{
		return NumberOfDaysFromTheBeginningOfTheYear(_Year, _Month, _Day);
	}

	void AddDaysToDate(short DaysToAdd)
	{
		*this = AddDaysToDate(*this, DaysToAdd);
	}

	bool IsBeforeDate2(clsDate Date2)
	{
		return IsDate1BeforeDate2(*this, Date2);
	}

	bool IsEqualDate2(clsDate Date2)
	{
		return IsDate1EqualDate2(*this, Date2);
	}

	bool IsAfterDate2(clsDate Date2)
	{
		return IsDate1AfterDate2(*this, Date2);
	}

	bool IsLastDayInMonth()
	{

		return _Day == NumberOfDaysInMonth(_Year, _Month);

	}

	bool IsLastMonthInYear()
	{

		return _Month == 12;

	}

	bool IsLastDayInYear()
	{
		return IsLastDayInYear(*this);
	}

	void IncreaseDateByOneDay()
	{
		*this = IncreaseDateByOneDay(*this);
	}

	short DiffBetweenTwoDates(clsDate Date2)
	{
		return DiffBetweenTwoDates(*this, Date2);
	}

	short YourAgeByDays()
	{
		return YourAgeByDays(*this);
	}

	void IncreaseDateByXDays(int Days) {

		*this = IncreaseDateByXDays(*this, Days);

	}

	void IncreaseDateByOneWeek() {

		*this = IncreaseDateByOneWeek(*this);

	}

	void IncreaseDateByXWeeks(int Weeks) {

		*this = IncreaseDateByXWeeks(*this, Weeks);

	}

	void IncreaseDateByOneMonth() {

		*this = IncreaseDateByOneMonth(*this);

	}

	void IncreaseDateByXMonths(int Months) {

		*this = IncreaseDateByXMonths(*this, Months);

	}

	void IncreaseDateByOneyear() {

		*this = IncreaseDateByOneyear(*this);

	}

	void IncreaseDateByXYears(int Years) {

		*this = IncreaseDateByXYears(*this, Years);

	}

	void IncreaseDateByOneDecade() {

		*this = IncreaseDateByOneDecade(*this);

	}

	void IncreaseDateByXDecades(int Decades) {

		*this = IncreaseDateByXDecades(*this, Decades);

	}

	void IncreaseDateByOneCentury() {

		*this = IncreaseDateByOneCentury(*this);

	}

	void IncreaseDateByOneMillennium() {

		*this = IncreaseDateByOneMillennium(*this);

	}

	void DecreaseDateByOneDay() {

		*this = DecreaseDateByOneDay(*this);

	}

	void DecreaseDateByXDays(int Days) {

		*this = DecreaseDateByXDays(*this, Days);

	}

	void DecreaseDateByOneWeek() {

		*this = DecreaseDateByOneWeek(*this);

	}

	void DecreaseDateByXWeeks(int weeks) {

		*this = DecreaseDateByXWeeks(*this, weeks);

	}

	void DecreaseDateByOneMonth() {

		*this = DecreaseDateByOneMonth(*this);

	}

	void DecreaseDateByXMonths(int months) {

		*this = DecreaseDateByXMonths(*this, months);
	}

	void DecreaseDateByOneyear() {

		*this = DecreaseDateByOneyear(*this);

	}

	void DecreaseDateByXYears(int years) {

		*this = DecreaseDateByXYears(*this, years);

	}

	void DecreaseDateByOneDecade() {

		*this = DecreaseDateByOneDecade(*this);

	}

	void DecreaseDateByXDecades( int decades) {

		*this = DecreaseDateByXDecades(*this, decades);

	}

	void DecreaseDateByOneCentury() {

		*this = DecreaseDateByOneCentury(*this);

	}

	void DecreaseDateByOneMillennium() {

		*this = DecreaseDateByOneMillennium(*this);

	}

	bool IsEndOfWeek() {

		return IsEndOfWeek(DayOrderInTheWeek(_Year, _Month, _Day));

	}

	bool IsWeekend() {

		return IsWeekend(DayOrderInTheWeek(_Year, _Month, _Day));

	}

	bool IsBusnissDay() {

		return (!IsWeekend());

	}

	short DaysUntilTheEndOfWeek() {

		return 6 - DayOrderInTheWeek(_Year, _Month, _Day);

	}

	short DaysUntilTheEndOfMonth() {

		return NumberOfDaysInMonth(_Year, _Month) - _Day;

	}

	short DaysUntilTheEndOfYear() {

		short DaysInYear;

		if (IsLeapYear(_Year))
			DaysInYear = 366;
		else
			DaysInYear = 365;

		return DaysInYear - NumberOfDaysFromTheBeginningOfTheYear(_Year, _Month, _Day);

	}

	short ActucalVactionDays(clsDate DateTo)
	{

		return ActucalVactionDays(*this, DateTo);

	}

	short CalcBusinessDays(clsDate DateTo)
	{
		return CalcBusinessDays(*this, DateTo);
	}

	short DayOrderInTheYear()
	{

		return DayOrderInTheYear(_Year, _Month, _Day);

	}

	__declspec(property(get = GetYear, put = SetYear)) short Year;
	__declspec(property(get = GetMonth, put = SetMonth)) short Month;
	__declspec(property(get = GetDay, put = SetDay)) short Day;

};