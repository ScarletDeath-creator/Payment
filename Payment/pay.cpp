#include <iostream>
#include <string>

using namespace std;

class Payment {
protected:
	string surname;
	string name;
	string patronymic;
	double salary;
	int YearOfEmployment;
	double bonusPercentage;
	double incomeTax;
	int daysWorked;
	int workingDays;
	double accruedAmount;
	double withheldAmount;
public:
	Payment(string s, string n, string p, double sal, int yoe, double bp, double it, int dw, int wd)
		: surname(s), name(n), patronymic(p), salary(sal), YearOfEmployment(yoe),
		bonusPercentage(bp), incomeTax(it), daysWorked(dw), workingDays(wd),
		accruedAmount(0), withheldAmount(0) {
	}

	void calculatePayment() {
		calculateAccrued();
		calculateWithheld();
		calculateNetPay();
		calculateExperience();
	}

	void calculateAccrued() {
		double dailyRate = salary / workingDays;
		double basePay = dailyRate * daysWorked;
		double bonus = basePay * (bonusPercentage / 100.0);
		accruedAmount = basePay + bonus;
	}

	void calculateWithheld() {
		double pensionFund = accruedAmount * 0.01;
		double tax = (accruedAmount - pensionFund) * 0.13;
		withheldAmount = pensionFund + tax;
	}

	void calculateNetPay() {
		double netPay = accruedAmount - withheldAmount;
		cout << "Net Pay: " << netPay << endl;
	}

	void calculateExperience() {
		int currentYear = 2025;
		int experience = currentYear - YearOfEmployment;
		if (experience < 0) experience = 0;
		cout << "Experience (years): " << experience << endl;
	}

	void SetSurname(const string& s) { surname = s; }
	void SetName(const string& n) { name = n; }
	void SetPatronymic(const string& p) { patronymic = p; }
	void SetSalary(double sal) { salary = sal; }
	void SetYearOfEmployment(int yoe) { YearOfEmployment = yoe; }
	void SetBonusPercentage(double bp) { bonusPercentage = bp; }
	void SetIncomeTax(double it) { incomeTax = it; }
	void SetDaysWorked(int dw) { daysWorked = dw; }
	void SetWorkingDays(int wd) { workingDays = wd; }
	void SetAccruedAmount(double aa) { accruedAmount = aa; }
	void SetWithheldAmount(double wa) { withheldAmount = wa; }
	void GetSurname(string& s) { s = surname; }
	void GetName(string& n) { n = name; }
	void GetPatronymic(string& p) { p = patronymic; }
	void GetSalary(double& sal) { sal = salary; }
	void GetYearOfEmployment(int& yoe) { yoe = YearOfEmployment; }
	void GetBonusPercentage(double& bp) { bp = bonusPercentage; }
	void GetIncomeTax(double& it) { it = incomeTax; }
	void GetDaysWorked(int& dw) { dw = daysWorked; }
	void GetWorkingDays(int& wd) { wd = workingDays; }
	void GetAccruedAmount(double& aa) { aa = accruedAmount; }
	void GetWithheldAmount(double& wa) { wa = withheldAmount; }

	void Print() {
		cout << "Employee: " << surname << " " << name << " " << patronymic << endl;
		cout << "Accrued Amount: " << accruedAmount << endl;
		cout << "Withheld Amount: " << withheldAmount << endl;
	}
};


int main()
{
	Payment* emp = new Payment("Mark", "Tven", "S", 70000, 2018, 11, 15, 25, 22);
	emp->calculateAccrued();
	emp->calculateWithheld();
	emp->calculateNetPay();
	emp->calculateExperience();
	emp->Print();
	delete emp;
	return 0;
}