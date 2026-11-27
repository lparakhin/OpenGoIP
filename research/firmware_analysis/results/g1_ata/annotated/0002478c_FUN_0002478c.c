/* 0002478c FUN_0002478c */

undefined4 FUN_0002478c(int param_1,undefined4 param_2,char *param_3)

{
  size_t sVar1;
  char *__s;
  
  FUN_0000b0ec(param_1 + 0x118,0);
  __s = (char *)(param_1 + 0x8c);
  FUN_0000b474(param_1 + 0x118);
  memset(__s,0,0x80);
  sVar1 = strlen(__s);
  if (sVar1 < 0x80) {
    strncat(__s,param_3,1);
  }
  FUN_0003b034(param_1,DAT_00024810 /* "FXO DIAL STATE" */,DAT_00024814,5,0,0);
  return 0;
}


