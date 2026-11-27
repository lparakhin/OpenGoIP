/* 0001d83c FUN_0001d83c */

size_t FUN_0001d83c(int param_1,char *param_2)

{
  size_t sVar1;
  char acStack_114 [256];
  
  sVar1 = strlen(param_2);
  if (sVar1 != 0) {
    strncpy(acStack_114,param_2,0xff);
    *(undefined4 *)(param_1 + 0x674) = 2;
    FUN_0002512c(param_1,DAT_0001d8c4);
    FUN_0001d67c(param_1);
    FUN_0002512c(param_1,acStack_114,sVar1);
    *(undefined4 *)(param_1 + 0x678) = 1;
    FUN_000423a4(*(undefined4 *)(param_1 + 0x5cc));
    sVar1 = 1;
  }
  return sVar1;
}


