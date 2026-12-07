public class Rook extends Piece {
    protected Rook(PieceColor pieceColor, PiecePosition position) {
        super(pieceColor, position, 5);
    }

    @Override
    boolean PieceRules(PiecePosition target) {
        int rowDiff= position.rowDiff(target);
        int colDiff= position.colDiff(target);
        return rowDiff==0 || colDiff==0;
    }
}
