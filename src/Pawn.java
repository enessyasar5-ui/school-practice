public class Pawn extends Piece {
    protected Pawn(PieceColor pieceColor, PiecePosition position) {
        super(pieceColor, position, 1);
    }


    @Override
    boolean PieceRules(PiecePosition target) {
        int rowDiff= position.rowDiff(target);
        int colDiff= position.colDiff(target);
        return rowDiff<=1 && colDiff==0;
    }
}
