#include"util.h"
string get_tribonacci_number(int number) {
	if (number <= 0) {
		return "error";
	}
	string msg;
	long long prev = 0;
	long long curr = 0;
	long long next = 1;
	long long futer = 1;

	while (prev < number) {
		msg += to_string(prev) + " ";
		prev = curr;
		curr = next;
		next = futer;
		futer = curr + prev + next;

	}

	return msg;
}