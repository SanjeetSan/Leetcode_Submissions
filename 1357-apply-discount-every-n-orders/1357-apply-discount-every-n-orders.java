class Cashier {
    private int n, discount, CustomerCount = 0;
    private int[] products;
    private int[] prices;
    private Map<Integer, Integer> ProdId;

    public Cashier(int n, int discount, int[] products, int[] prices) {
        this.n = n;
        this.discount = discount;
        this.products = products;
        this.prices = prices;
        this.ProdId = new HashMap<>();
        for(int i = 0; i < products.length; i++){
            ProdId.put(products[i], prices[i]);
        }
    }

    public double getBill(int[] product, int[] amount) {
        double billAmt = 0;
        CustomerCount++;
        for(int i = 0; i < product.length; i++){
            billAmt += ProdId.get(product[i]) * amount[i];
        }
        if(CustomerCount % n == 0){
            billAmt = (billAmt * (100 - discount) / 100);
        }
        return billAmt;
    }
}

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj.getBill(product,amount);
 */