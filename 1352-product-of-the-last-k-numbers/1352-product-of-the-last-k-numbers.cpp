class ProductOfNumbers {
    vector<int> product;
public:
    ProductOfNumbers() {
        
    }
    
    void add(int num) {
        if(num == 0){
            product.clear();
        }
        else{
            if(product.empty()){
                product.push_back(num);
            }
            else{
                product.push_back(product.back() * num);
            }
        }
    }
    
    int getProduct(int k) {
        int n = product.size();
        if(k > n) return 0;
        if(k == n) return product.back();
        return product.back() / product[n - k - 1];
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */