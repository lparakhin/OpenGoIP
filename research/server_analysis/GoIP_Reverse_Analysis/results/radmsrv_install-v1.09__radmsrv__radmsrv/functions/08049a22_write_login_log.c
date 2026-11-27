/* FUNCTION write_login_log @ 08049a22 */

void write_login_log(char *msg,char *ip,int port)

{
  char *__s;
  char cVar1;
  int iVar2;
  tm *__tp;
  uint uVar3;
  char *pcVar4;
  char acStack_95 [129];
  time_t timer;
  
                    /* Unresolved local var: char[128] buf@[???] */
  __s = acStack_95 + 1;
  memset(__s,0,0x80);
  timer = time((time_t *)0x0);
  iVar2 = file_size("login.log");
  if (10000000 < iVar2) {
    system("sed -i \'1,10d\' login.log");
  }
  __tp = localtime(&timer);
  strftime(__s,0x14,"%Y-%m-%d %H:%M:%S",__tp);
  uVar3 = 0xffffffff;
  pcVar4 = __s;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  sprintf(__s + (~uVar3 - 1),"----%s:%s",msg,ip);
  if (port != 0) {
    uVar3 = 0xffffffff;
    pcVar4 = __s;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    sprintf(__s + (~uVar3 - 1),":%d",port);
  }
  writeLogLine("login.log",__s);
  return;
}



