import java.io.BufferedWriter;
import java.io.FileWriter;
import java.io.IOException;
public class ConsoleLogger implements ILogger {

    @Override
    public void log(String message) {
        try{
            BufferedWriter bw=new BufferedWriter(new FileWriter("ConsoleLog.txt",true));
            bw.write("[Console] " + message + "\n");
            bw.close();
        }
        catch (IOException e){
            System.out.println("Error while writing to ConsoleLog.txt");
        }
    }

}
