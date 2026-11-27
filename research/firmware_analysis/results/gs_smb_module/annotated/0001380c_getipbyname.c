/* 0001380c getipbyname */

char * getipbyname(char *param_1,char *param_2,socklen_t param_3)

{
  int iVar1;
  hostent *phVar2;
  FILE *pFVar3;
  char *pcVar4;
  
  iVar1 = local_hosts();
  if (iVar1 == 0) {
    return param_2;
  }
  phVar2 = gethostbyname(param_1);
  if (phVar2 != (hostent *)0x0) {
    iVar1 = phVar2->h_addrtype;
    if ((iVar1 == 2) || (iVar1 == 10)) {
      if (*phVar2->h_addr_list != (char *)0x0) {
        pcVar4 = inet_ntop(iVar1,*phVar2->h_addr_list,param_2,param_3);
        return pcVar4;
      }
    }
    else {
      pFVar3 = (FILE *)_reent_stderr();
      fprintf(pFVar3,DAT_000138a8 /* unknown address type:%s\n */,param_1);
    }
    return (char *)0x0;
  }
  pFVar3 = (FILE *)_reent_stderr();
  fprintf(pFVar3,DAT_000138a4 /* gethostbyname error for host %s:%m */,param_1);
  return (char *)0x0;
}


