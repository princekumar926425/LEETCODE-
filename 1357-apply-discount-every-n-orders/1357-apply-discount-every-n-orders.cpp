class Cashier {
public:
    unordered_map<int,int>mp;
    int n;
    int discount;
    int ct =0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        for(int i=0;i<products.size();i++){
            mp[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        ct++;
        int r = amount.size();
        double sumOfCus =0;
        for(int i=0;i<r;i++){
            auto it = mp[product[i]];
            sumOfCus +=it*amount[i];
        }
        if(ct % n==0){
            sumOfCus =sumOfCus * ((100.0-discount)/100.0);
        }
        return sumOfCus;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */