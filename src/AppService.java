public class AppService {
    private ILogger logger;
    public AppService(ILogger logger) {
        this.logger = logger;
    }
    public void processUser(String username){

        if(username==null) throw new IllegalArgumentException("username is null");
        else{
            logger.log("User "+username+" has been logged in");
        }
    }
}
