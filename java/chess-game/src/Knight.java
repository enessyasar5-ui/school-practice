public class Knight extends Piece {

    protected Knight(PieceColor pieceColor, PiecePosition position) {
        super(pieceColor, position, 3);
    }

    @Override
    boolean PieceRules(PiecePosition target) {
        int rowDiff= position.rowDiff(target);
        int colDiff= position.colDiff(target);
        boolean isRow = (rowDiff==2 && colDiff==1);
        boolean isCol = (colDiff==2 && rowDiff==1);

        return  isRow || isCol;
    }
}
