/* 0000eebc FUN_0000eebc */

void FUN_0000eebc(int param_1,undefined4 param_2,int param_3)

{
  char *__format;
  int iVar1;
  tm *__tp;
  FILE *__stream;
  char acStack_3c [32];
  time_t local_1c;
  
  iVar1 = DAT_0000ef4c;
  if (*(int *)(param_1 + DAT_0000ef4c) != 0) {
    local_1c = time((time_t *)0x0);
    __tp = localtime(&local_1c);
    strftime(acStack_3c,0x1e,DAT_0000ef50 /* "%a %b %d %T %Y" */,__tp);
    if (*(char *)(param_1 + 0x14) == '\0') {
      __stream = *(FILE **)(param_1 + iVar1);
      __format = DAT_0000ef58 /* "[%s] [%s] %s\n" */;
    }
    else {
      param_3 = param_1 + 0x14;
      __stream = *(FILE **)(param_1 + iVar1);
      __format = DAT_0000ef54 /* "[%s] [%s] [client %s] %s\n" */;
    }
    fprintf(__stream,__format,acStack_3c,param_2,param_3);
  }
  return;
}


