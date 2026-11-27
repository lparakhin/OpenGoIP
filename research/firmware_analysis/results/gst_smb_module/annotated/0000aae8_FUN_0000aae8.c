/* 0000aae8 FUN_0000aae8 */

char * FUN_0000aae8(char *param_1,char *param_2,socklen_t param_3)

{
  int iVar1;
  hostent *phVar2;
  char *pcVar3;
  
  iVar1 = FUN_0000a9fc();
  if (iVar1 != 0) {
    phVar2 = gethostbyname(param_1);
    if (phVar2 == (hostent *)0x0) {
      fprintf((FILE *)*DAT_0000ab8c,DAT_0000ab90 /* "gethostbyname error for host %s:%m" */,param_1);
      param_2 = (char *)0x0;
    }
    else {
      iVar1 = phVar2->h_addrtype;
      if ((iVar1 == 2) || (iVar1 == 10)) {
        if (*phVar2->h_addr_list != (char *)0x0) {
          pcVar3 = inet_ntop(iVar1,*phVar2->h_addr_list,param_2,param_3);
          return pcVar3;
        }
        param_2 = (char *)0x0;
      }
      else {
        fprintf((FILE *)*DAT_0000ab8c,DAT_0000ab94 /* "unknown address type:%s\n" */,param_1);
        param_2 = (char *)0x0;
      }
    }
  }
  return param_2;
}


