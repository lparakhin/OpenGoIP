/* 0000c120 FUN_0000c120 */

void FUN_0000c120(int param_1)

{
  int iVar1;
  char *__locale;
  undefined1 auStack_216b4 [136612];
  char acStack_110 [260];
  
  strcpy(acStack_110,DAT_0000c1b8);
  strcat(acStack_110,(char *)(param_1 + 0x1440));
  iVar1 = FUN_00009b50(acStack_110);
  if (iVar1 == 0) {
    FUN_0000f71c(param_1);
  }
  else {
    FUN_0000bec4(auStack_216b4,param_1);
    __locale = (char *)FUN_0000cb38(DAT_0000c1bc /* "LANG" */);
    if (__locale != (char *)0x0) {
      setlocale(6,__locale);
    }
    FUN_0000a6f0(auStack_216b4);
    FUN_0000befc(auStack_216b4);
  }
  return;
}


