#include <mysql/mysql.h>
#include <stdio.h>
#include <time.h>

static FILE *logfile;

static int plugin_init(void *p)
{
    logfile = fopen("/tmp/ashmi_query_log.txt", "a");
    return logfile ? 0 : 1;
}

static int plugin_deinit(void *p)
{
    if (logfile) fclose(logfile);
    return 0;
}

static int notify(MYSQL_THD thd, mysql_event_class_t event_class,
                  const void *event)
{
    time_t now = time(NULL);
    fprintf(logfile, "Query executed at %s\n", ctime(&now));
    fflush(logfile);
    return 0;
}

static struct st_mysql_daemon plugin =
{
    MYSQL_DAEMON_INTERFACE_VERSION
};

mysql_declare_plugin(query_logger)
{
    MYSQL_DAEMON_PLUGIN,
    &plugin,
    "query_logger",
    "YourName",
    "Logs executed queries",
    PLUGIN_LICENSE_GPL,
    plugin_init,
    plugin_deinit,
    0x0100,
    NULL,
    NULL,
    NULL,
    0
}
mysql_declare_plugin_end;