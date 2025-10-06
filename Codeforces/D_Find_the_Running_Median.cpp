#include <bits/stdc++.h>

using namespace std;

string ltrim(const string &);
string rtrim(const string &);

/*
 * Complete the 'runningMedian' function below.
 *
 * The function is expected to return a DOUBLE_ARRAY.
 * The function accepts INTEGER_ARRAY a as parameter.
 */

vector<double> runningMedian(vector<int> a) {
	int n = a.size();
	vector<double> ans(n);
	
	priority_queue<int> left;
	priority_queue<int, vector<int>, greater<int>> right;
	
	double median = a[0];
	right.push(a[0]);
	ans[0] = a[0];
	
	for (int i = 1; i < n; i++){
		if (left.size() > right.size()){
			if (a[i] < median){
                right.push(left.top()); left.pop();
                left.push(a[i]);
            }
            else right.push(a[i]);
 
            median = (left.top() + right.top())/2.0;
		}
		else if (left.size() < right.size()){
			if (a[i] > median){
                left.push(right.top()); right.pop();
                right.push(a[i]);
            }
            else left.push(a[i]);
 
            median = (left.top() + right.top())/2.0;
		}
		else{
			if (a[i] < median){
                left.push(a[i]);
                median = (double) left.top();
            }
            else{
                right.push(a[i]);
                median = (double) right.top();
            }
		}
		
		ans[i] = median;
	}
	
	return ans;
}

int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string a_count_temp;
    getline(cin, a_count_temp);

    int a_count = stoi(ltrim(rtrim(a_count_temp)));

    vector<int> a(a_count);

    for (int i = 0; i < a_count; i++) {
        string a_item_temp;
        getline(cin, a_item_temp);

        int a_item = stoi(ltrim(rtrim(a_item_temp)));

        a[i] = a_item;
    }

    vector<double> result = runningMedian(a);

    for (size_t i = 0; i < result.size(); i++) {
        fout << result[i];

        if (i != result.size() - 1) {
            fout << "\n";
        }
    }

    fout << "\n";

    fout.close();

    return 0;
}

string ltrim(const string &str) {
    string s(str);

    s.erase(
        s.begin(),
        find_if(s.begin(), s.end(), not1(ptr_fun<int, int>(isspace)))
    );

    return s;
}

string rtrim(const string &str) {
    string s(str);

    s.erase(
        find_if(s.rbegin(), s.rend(), not1(ptr_fun<int, int>(isspace))).base(),
        s.end()
    );

    return s;
}
