/* 0000cb50 FUN_0000cb50 */

void FUN_0000cb50(int param_1)

{
  int iVar1;
  char *__locale;
  char acStack_15cb4 [256];
  undefined1 auStack_15bb4 [88996];
  
  strcpy(acStack_15cb4,DAT_0000cbec);
  strcat(acStack_15cb4,(char *)(param_1 + 0x1440));
  iVar1 = FUN_000096a0(acStack_15cb4);
  if (iVar1 == 0) {
    FUN_0001018c(param_1);
  }
  else {
    FUN_0000c5b8(auStack_15bb4,param_1);
    __locale = (char *)FUN_0000d35c(DAT_0000cbf0 /* "LANG" */);
    if (__locale != (char *)0x0) {
      setlocale(6,__locale);
    }
    FUN_0000c320(auStack_15bb4);
    FUN_0000c5f0(auStack_15bb4);
  }
  return;
}


