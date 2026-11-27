/* FUNCTION _httpd_writeErrorLog @ 0804e811 */

void _httpd_writeErrorLog(httpd *server,char *level,char *message)

{
  tm *__tp;
  char *__format;
  char local_32 [30];
  time_t clock;
  
                    /* Unresolved local var: char[30] dateBuf@[???]
                       Unresolved local var: tm * timePtr@[???] */
  if (server->errorLog != (FILE *)0x0) {
    clock = time((time_t *)0x0);
    __tp = localtime(&clock);
    strftime(local_32,0x1e,"%a %b %d %T %Y",__tp);
    if (server->clientAddr[0] == '\0') {
      __format = "[%s] [%s] %s\n";
    }
    else {
      message = server->clientAddr;
      __format = "[%s] [%s] [client %s] %s\n";
    }
    fprintf((FILE *)server->errorLog,__format,local_32,level,message);
  }
  return;
}



