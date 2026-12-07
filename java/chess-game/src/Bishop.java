public class Bishop extends Piece {
    protected Bishop(PieceColor pieceColor, PiecePosition position) {
        super(pieceColor, position, 3);
    }

    @Override
    boolean PieceRules(PiecePosition target) {
        int rowDiff= position.rowDiff(target);
        int colDiff= position.colDiff(target);
        return  rowDiff == colDiff;
    }
}
