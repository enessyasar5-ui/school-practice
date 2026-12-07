import java.util.ArrayList;

public class ChessTable {
    private Piece[][] pieces = new Piece[8][8];

    public void putPiece(Piece piece) {
        if (piece != null && piece.position != null) {
            pieces[piece.position.row][piece.position.col] = piece;
        }
    }

    int materialAdvantage(PieceColor color) {
        int myscore = 0;
        int enemyscore = 0;
        for (int r = 0; r < 8; r++) {
            for (int c = 0; c < 8; c++) {
                Piece current = pieces[r][c];
                if (current != null) {
                    if (current.pieceColor == color) {
                        myscore += current.value;
                    } else {
                        enemyscore += current.value;
                    }
                }
            }
        }
        return myscore - enemyscore;
    }

    public ArrayList<Piece> getAttackers(PiecePosition p, PieceColor c) {
        ArrayList<Piece> attackers = new ArrayList<>();
        for (int row = 0; row < 8; row++) {
            for (int col = 0; col < 8; col++) {
                Piece current = pieces[row][col];
                if (current != null && current.pieceColor != c) {

                    if (current instanceof Pawn) {
                        PiecePosition attackerPawn = current.position;
                        int forwardDir = (current.pieceColor == PieceColor.WHITE) ? 1 : -1;
                        boolean isDiagonal = p.colDiff(attackerPawn) == 1;
                        boolean isForward = (p.row - attackerPawn.row) == forwardDir;
                        if (isDiagonal && isForward) {
                            attackers.add(current);
                        }
                    } else if (current.canMove(p)) {
                        attackers.add(current);
                    }
                }
            }
        }
        return attackers;
    }

    public ArrayList<Piece> getDefenders(PiecePosition p, PieceColor c) {
        ArrayList<Piece> defenders = new ArrayList<>();
        for (int row = 0; row < 8; row++) {

            for (int col = 0; col < 8; col++) {

                Piece current = pieces[row][col];

                if (current != null && current.pieceColor == c) {

                    if (current instanceof Pawn) {

                        PiecePosition defenderPawn = current.position;

                        int forwardDir = (current.pieceColor == PieceColor.WHITE) ? 1 : -1;

                        boolean isDiagonal = p.colDiff(defenderPawn) == 1;

                        boolean isForward = (p.row - defenderPawn.row) == forwardDir;

                        if (isDiagonal && isForward) {
                            defenders.add(current);
                        }

                    } else if (current.canMove(p)) {
                        defenders.add(current);
                    }
                }
            }
        }
        return defenders;
    }

    public boolean isLegalMove(Piece current, PiecePosition p) {
        PiecePosition oldPos = current.position;

        pieces[oldPos.row][oldPos.col] = null;
        pieces[p.row][p.col] = current;
        current.position = p;
        boolean illegal = false;

        if(current instanceof King) {
            if(getAttackers(current.position, current.pieceColor).size()>0) {
                illegal = true;
            }
        }
        else{

            PiecePosition kingo= kingPosition(current.pieceColor);

            if(kingo==null) return false;

            else if(getAttackers(kingo,current.pieceColor).size()>0){

                illegal = true;

            }
        }
        current.position = oldPos;
        pieces[oldPos.row][oldPos.col] = current;

        return !illegal;

    }

    private PiecePosition kingPosition(PieceColor pieceColor) {
        PiecePosition kingPosition = null;
        for (int row = 0; row < 8; row++) {
            for (int col = 0; col < 8; col++) {
                if (pieces[row][col] instanceof King &&  pieces[row][col].pieceColor == pieceColor) {
                    kingPosition = new PiecePosition(row, col);
                }
            }
        }
        return new PiecePosition(kingPosition.row, kingPosition.col);
    }
}