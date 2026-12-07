void main(String[] args) {
    ILogger File= new FileLogger();
    ILogger Console = new ConsoleLogger();
    ILogger Database = new DatabaseLogeer();
    List<ILogger> loggers = new ArrayList<>();
    loggers.add(Console);
    loggers.add(Database);
    loggers.add(File);
    AppService service = new AppService(new MultiList(loggers));
    service.processUser("dsfmkdsfmkdsf");

}
