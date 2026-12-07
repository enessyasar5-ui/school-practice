import java.io.FileWriter;
import java.io.IOException;
public class FileLogger implements ILogger{


    @Override
    public void log(String message) {
        try {
            FileWriter writer = new FileWriter("Filelog.txt", true);
            writer.write("[File] " + message + "\n");
            writer.close();
        }catch (IOException e) {
            System.out.println("Error while writing to Filelog.txt");
        }
    }


}
