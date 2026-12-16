package entities;

public class Produto {
    private Integer id;
    private String nome;
    private Double preco;
    private Integer estoque = 0;

    public Integer getId() {
        return id;
    }
    public void setId(Integer id) {
        this.id = id;
    }
    public String getNome() {
        return nome;
    }
    public void setNome(String name) {
        this.nome = name;
    }
    public Double getPreco() {
        return preco;  
    }
    public void setPreco(Double preco) {
        if(preco >= 0){
        this.preco = preco;
        }
    }
    public Produto(Integer id, String name, Double preco) {
        this.id = id;
        this.nome = name;
        this.preco = preco;
    }
    public boolean baixarEstoque(int quantidade){
        if(estoque >= quantidade){
            estoque -= quantidade;
            return true;
        }
        return false;
    }
}
