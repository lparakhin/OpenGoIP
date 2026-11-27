/* FUNCTION _httpd_writeAccessLog @ 0804e890 */

void _httpd_writeAccessLog(httpd *server)

{
  int param7;
  tm *__tp;
  int param6;
  char *param4;
  char local_32 [30];
  time_t clock;
  
                    /* Unresolved local var: char[30] dateBuf@[???]
                       Unresolved local var: tm * timePtr@[???]
                       Unresolved local var: int responseCode@[???] */
  if (server->accessLog != (FILE *)0x0) {
    clock = time((time_t *)0x0);
    __tp = localtime(&clock);
    strftime(local_32,0x1e,"%d/%b/%Y:%T %Z",__tp);
    param6 = atoi((server->response).response);
    param7 = (server->response).responseLength;
    param4 = httpdRequestMethodName(server);
    fprintf((FILE *)server->accessLog,"%s - - [%s] %s \"%s\" %d %d\n",server->clientAddr,local_32,
            param4,(server->request).path,param6,param7);
  }
  return;
}



