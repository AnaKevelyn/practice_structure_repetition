int calcularBonus(int pontuacoes[], int n) {
    int bonus = 0;
    for (int i = 0; i < n; i++) {
        if (pontuacoes[i] > 1000) {
            bonus += 50;
        }
    }
    return bonus;
}