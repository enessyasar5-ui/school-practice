public class Queen extends Piece{

    protected Queen(PieceColor pieceColor, PiecePosition position) {
        super(pieceColor, position, 9);
    }

    @Override
    boolean PieceRules(PiecePosition target) {
        int rowDiff= position.rowDiff(target);
        int colDiff= position.colDiff(target);
        return (rowDiff == colDiff) || (rowDiff==0 || colDiff==0);
    }
}
