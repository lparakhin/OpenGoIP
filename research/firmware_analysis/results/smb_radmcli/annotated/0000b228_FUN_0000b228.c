/* 0000b228 FUN_0000b228 */

void FUN_0000b228(int param_1,undefined4 param_2,undefined1 *param_3)

{
  char *pcVar1;
  int __fd;
  int iVar2;
  bool bVar3;
  undefined4 in_stack_00000038;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000048;
  char acStack_28 [32];
  
  pcVar1 = DAT_0000b2bc /* "Aborted" */;
  if (param_1 != 6) {
    if (param_1 < 7) {
      bVar3 = param_1 == 4;
      if (bVar3) {
        param_3 = DAT_0000b2c0 /* "Illegal instruction" */;
      }
    }
    else {
      bVar3 = param_1 == 0xb;
      if (bVar3) {
        param_3 = DAT_0000b2c4 /* "Sigment fault" */;
      }
    }
    pcVar1 = param_3;
    if (!bVar3) {
      sprintf(acStack_28,DAT_0000b2c8 /* "Kill by %d" */,param_1);
      pcVar1 = acStack_28;
    }
  }
  FUN_0000d344(0,DAT_0000b2cc /* "%s!\n" */,pcVar1);
  FUN_0000b0a4(in_stack_00000038,in_stack_00000040,in_stack_00000048);
  FUN_0000d244();
  __fd = 0;
  do {
    fsync(__fd);
    iVar2 = __fd + 1;
    close(__fd);
    __fd = iVar2;
  } while (iVar2 < 0x100);
  raise(3);
  return;
}


