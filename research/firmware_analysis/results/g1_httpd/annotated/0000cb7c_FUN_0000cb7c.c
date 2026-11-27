/* 0000cb7c FUN_0000cb7c */

void FUN_0000cb7c(int param_1)

{
  int iVar1;
  char *__locale;
  char acStack_15cb4 [256];
  undefined1 auStack_15bb4 [88996];
  
  strcpy(acStack_15cb4,DAT_0000cc18);
  strcat(acStack_15cb4,(char *)(param_1 + 0x1440));
  iVar1 = FUN_000096cc(acStack_15cb4);
  if (iVar1 == 0) {
    FUN_000101b8(param_1);
  }
  else {
    FUN_0000c5e4(auStack_15bb4,param_1);
    __locale = (char *)FUN_0000d388(DAT_0000cc1c /* "LANG" */);
    if (__locale != (char *)0x0) {
      setlocale(6,__locale);
    }
    FUN_0000c34c(auStack_15bb4);
    FUN_0000c61c(auStack_15bb4);
  }
  return;
}


