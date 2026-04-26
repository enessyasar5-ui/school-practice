import java.util.List;

public class MultiList implements ILogger{
    private List<ILogger> logs ;
    public MultiList(List<ILogger> logs){
        this.logs = logs;
    }
    @Override
    public void log(String message) {
    for(ILogger log : logs){
        log.log(message);
    }
    }


}
