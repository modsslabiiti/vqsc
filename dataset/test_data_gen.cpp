// Aditya Shah

#include <bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef pair<int, int> PII;
typedef vector<int> VI;

#define all(x) (x).begin(), (x).end()

const int N = 200005;
const int LN = log2(N) + 2;
const int MOD = 1e9 + 7;

char c[] = {'A', 'T', 'G', 'C'};

char g() {
  return c[rand() & 3];
}

int main() {
  string fileName;
  int n, d;
  cin >> fileName >> n >> d;

  srand(time(NULL));
  default_random_engine gen;
  student_t_distribution<double> dis(d);
  weibull_distribution<double> dis2(0, 5);
  string s = "";
  for (int i = 0; i < d; ++i) s += g();
  freopen(("dataset" + fileName + ".fasta").c_str(), "w", stdout);
  for (int i = 0; i < n; ++i) {
    string t = s;
    for (int j = 0; j < d; j += (i + 1)) {
      t[j] = c[(int)dis2(gen) & 3];
    }
    cout << ">" << i << "\n" << t << "\n";
  }
  return 0;
}