#include <bits/stdc++.h>
using namespace std;



// tong hai so trong arr bang target
class solution{
public:
	vector<int> twosum(vector<int>& nums, int target){
		unordered_map<int,int> mp;// lưu số và chỉ số của nó

		for(size_t i = 0; i < nums.size(); i++){
			int need = target - nums[i];	// số còn thiếu để tạo thành target
			if (mp.count(need)) {           // nếu đã gặp số đó trước đó
                return {mp[need], (int)i};       // trả về 2 chỉ số tìm được
            }
            mp[nums[i]] = (int)i; // lưu lại giá trị hiện tại và chỉ số của nó
		}
		return{}; // nếu không tìm thấy cặp phù hợp, trả về vector rỗng
	}
};
int main(){
	solution s;
	int target;
	cin >> target;
	vector<int> arr;
	int x;
	while(cin >> x){
		arr.push_back(x);
	}
	vector<int> sum = s.twosum(arr, target);
	for(int x : sum) cout << x << " ";
	cout << "\n";

	return 0;
}



