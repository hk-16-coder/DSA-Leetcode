class Cashier {
public:
    int customer = 0 , disc = 0 , N;
    unordered_map<int,int> mpp; // id , price
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        int m = prices.size();

        N = n;
        disc = discount;
        for(int i = 0 ; i<m ; i++){
            mpp[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        customer++;
        double bill = 0;
        int m = product.size();
        for(int i = 0 ; i<m ; i++){
            bill +=  amount[i] * mpp[product[i]];
        }

        if(customer % N == 0) bill = bill * ((100-disc)/100.0);
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */