import java.io.BufferedWriter;
import java.io.FileWriter;
import java.io.IOException;
public class DatabaseLogeer implements ILogger {


    @Override
    public void log(String message) {
        try {
            BufferedWriter bw = new BufferedWriter(new FileWriter("DatabaseLog.txt", true));
            bw.write("[Database]" + message + "\n");
            bw.close();
        } catch (IOException e) {
            System.out.println("Error while writing to DatabaseLog.txt");
        }
    }
}
