class Cashier {
public:
    unordered_map<int, int> mp;
    int cnt = 0;
    int N, D;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {

        N = n;
        D = discount;

        for(int i = 0; i < products.size(); i++){
            mp[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {

        cnt++;
        double bill = 0;

        for(int i = 0; i < product.size(); i++){
            bill += mp[product[i]] * amount[i];
        }

        if(cnt % N == 0){
            bill = bill - (bill * D / 100.0);
        }

        return bill;
    }
};