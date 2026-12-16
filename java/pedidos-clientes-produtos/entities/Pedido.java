package entities;

import java.util.List;
import java.util.ArrayList;

public class Pedido {
    private Cliente cliente;
    private List<ItemPedido> itens = new ArrayList<>();
    private String data;

    public String getData() {
        return data;
    }

    public void setData(String data) {
        this.data = data;
    }

    public void adicionarItem(ItemPedido item){
         itens.add(item);
    }
    
    public double getTotal(){
        double soma = 0.0;
        for(ItemPedido item : itens){
            soma+=item.getSubTotal();
        }
        return soma;
    }

    public String toString() {
        return "Pedido [cliente=" + cliente + ", itens=" + itens + ", getTotal()=" + getTotal() + "]";
    }
    
}
