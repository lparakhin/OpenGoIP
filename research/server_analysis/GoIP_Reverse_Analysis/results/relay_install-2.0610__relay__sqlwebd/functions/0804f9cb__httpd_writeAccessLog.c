/* FUNCTION _httpd_writeAccessLog @ 0804f9cb */

void _httpd_writeAccessLog(httpd *server)

{
  tm *__tp;
  int param6;
  char *param4;
  char *param5;
  int param7;
  time_t clock;
  char dateBuf [30];
  
                    /* Unresolved local var: tm * timePtr@[DW_OP_reg0(EAX)]
                       Unresolved local var: int responseCode@[???] */
  if (server->accessLog != (FILE_conflict *)0x0) {
    clock = time((time_t *)0x0);
    __tp = localtime(&clock);
    strftime(dateBuf,0x1e,"%d/%b/%Y:%T %Z",__tp);
    param6 = __strtol_internal((server->response).response,0,10,0);
    param7 = (server->response).responseLength;
    param5 = (server->request).path;
    param4 = httpdRequestMethodName(server);
    fprintf((FILE *)server->accessLog,"%s - - [%s] %s \"%s\" %d %d\n",server->clientAddr,dateBuf,
            param4,param5,param6,param7);
  }
  return;
}



