public class PiecePosition {
    int row;
    int col;

    PiecePosition(int row, int col) {
        this.row = row;
        this.col = col;
    }
    public int rowDiff(PiecePosition target){
       return Math.abs(target.row-this.row);
    }
    public int colDiff(PiecePosition target) {
        return Math.abs(target.col - this.col);
    }

}
