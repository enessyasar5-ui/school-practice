public class King extends Piece {
    protected King(PieceColor pieceColor, PiecePosition position) {
        super(pieceColor, position, 100);
    }


    @Override
    boolean PieceRules(PiecePosition target) {
        int rowDiff = position.rowDiff(target);
        int colDiff = position.colDiff(target);
        return rowDiff <= 1 && colDiff <= 1 ;
    }
}
