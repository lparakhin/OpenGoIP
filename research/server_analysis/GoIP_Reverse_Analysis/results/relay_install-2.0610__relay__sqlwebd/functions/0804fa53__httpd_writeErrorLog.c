/* FUNCTION _httpd_writeErrorLog @ 0804fa53 */

void _httpd_writeErrorLog(httpd *server,char *level,char *message)

{
  tm *__tp;
  time_t clock;
  char dateBuf [30];
  
                    /* Unresolved local var: tm * timePtr@[DW_OP_reg0(EAX)] */
  if (server->errorLog != (FILE_conflict *)0x0) {
    clock = time((time_t *)0x0);
    __tp = localtime(&clock);
    strftime(dateBuf,0x1e,"%a %b %d %T %Y",__tp);
    if (server->clientAddr[0] == '\0') {
      fprintf((FILE *)server->errorLog,"[%s] [%s] %s\n",dateBuf,level,message);
    }
    else {
      fprintf((FILE *)server->errorLog,"[%s] [%s] [client %s] %s\n",dateBuf,level,server->clientAddr
              ,message);
    }
  }
  return;
}



