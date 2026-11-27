/* 00016984 _httpd_writeErrorLog */

void _httpd_writeErrorLog(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  tm *__tp;
  time_t local_48;
  char acStack_44 [32];
  
  iVar1 = DAT_00016a08;
  if (*(int *)(param_1 + DAT_00016a08) != 0) {
    local_48 = time((time_t *)0x0);
    __tp = localtime(&local_48);
    strftime(acStack_44,0x1e,DAT_00016a0c /* %a %b %d %T %Y */,__tp);
    if (*(char *)(param_1 + 0x14) == '\0') {
      fprintf(*(FILE **)(param_1 + iVar1),DAT_00016a30 /* [%s] [%s] %s\n */,acStack_44,param_2,param_3);
    }
    else {
      fprintf(*(FILE **)(param_1 + iVar1),DAT_00016a10 /* [%s] [%s] [client %s] %s\n */,acStack_44,param_2,param_1 + 0x14,param_3);
    }
  }
  return;
}


