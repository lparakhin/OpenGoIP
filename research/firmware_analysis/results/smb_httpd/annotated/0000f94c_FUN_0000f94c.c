/* 0000f94c FUN_0000f94c */

void FUN_0000f94c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  tm *__tp;
  time_t local_3c;
  char acStack_38 [32];
  
  iVar1 = DAT_0000f9f4;
  if (*(int *)(param_1 + DAT_0000f9f4) != 0) {
    local_3c = time((time_t *)0x0);
    __tp = localtime(&local_3c);
    strftime(acStack_38,0x1e,DAT_0000f9f8 /* "%a %b %d %T %Y" */,__tp);
    if (*(char *)(param_1 + 0x14) == '\0') {
      fprintf(*(FILE **)(param_1 + iVar1),DAT_0000fa00 /* "[%s] [%s] %s\n" */,acStack_38,param_2,param_3);
    }
    else {
      fprintf(*(FILE **)(param_1 + iVar1),DAT_0000f9fc /* "[%s] [%s] [client %s] %s\n" */,acStack_38,param_2,param_1 + 0x14,param_3);
    }
  }
  return;
}


