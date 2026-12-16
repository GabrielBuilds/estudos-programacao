package entities;

public class ItemPedido {

    private Produto produto;
    private Integer quantidade;

    public ItemPedido(Produto produto, Integer quantidade) {
        this.produto = produto;
        this.quantidade = quantidade;
    }

    public Double getSubTotal() {
        return produto.getPreco() * quantidade;
    }

    public String toString() {
        return produto.getNome() + " x" + quantidade + " = " + String.format("%.2f", getSubTotal());

    }
}
