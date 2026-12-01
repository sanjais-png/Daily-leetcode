class Cashier {
public:
    int n;
    int discount;
    vector<int>products;
    vector<int>prices;
    int count = 0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        this->products = products;
        this->prices = prices;
    }
    int findIndex(int currentProduct){
        for(int i = 0 ; i < this->products.size() ; i++){
            if(this->products[i] == currentProduct){
                return i;
            }
        }
        return 0;
    }
    double getBill(vector<int> product, vector<int> amount) {
        int bill = 0;
        this->count++;
        for(int i = 0 ; i < product.size() ; i++){
            int index = findIndex(product[i]);
            int price = prices[index];
            bill += price * amount[i];
        }
        if(this->count == n){
                this->count = 0;
                return ( ((long long)bill * (100 - this->discount)) / 100.0);
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */