enum PieceColor {
    WHITE,
    BLACK
}

public abstract class Piece {

   protected PieceColor pieceColor;
   protected int value;
   protected PiecePosition position;

     protected Piece(PieceColor pieceColor , PiecePosition position, int value) {
        this.pieceColor = pieceColor;
        this.value = value;
        this.position=position;

     }

     final  boolean canMove(PiecePosition target){
         if(target==null){
             return false;
         }
        if(target.equals(position)){
            return false;
        }
        return PieceRules(target);
     }
     abstract boolean PieceRules(PiecePosition target);
}
