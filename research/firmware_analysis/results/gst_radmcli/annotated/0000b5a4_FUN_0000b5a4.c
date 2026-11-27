/* 0000b5a4 FUN_0000b5a4 */

void FUN_0000b5a4(int param_1)

{
  char *pcVar1;
  int __fd;
  int iVar2;
  undefined4 in_stack_00000038;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000048;
  char acStack_28 [32];
  
  pcVar1 = DAT_0000b634 /* "Aborted" */;
  if (((param_1 != 6) && (pcVar1 = DAT_0000b638 /* "Sigment fault" */, param_1 != 0xb)) &&
     (pcVar1 = DAT_0000b63c /* "Illegal instruction" */, param_1 != 4)) {
    sprintf(acStack_28,DAT_0000b640 /* "Kill by %d" */,param_1);
    pcVar1 = acStack_28;
  }
  FUN_0000ca74(0,DAT_0000b644 /* "%s!\n" */,pcVar1);
  FUN_0000b4c4(in_stack_00000038,in_stack_00000040,in_stack_00000048);
  FUN_0000ca64();
  __fd = 0;
  do {
    fsync(__fd);
    iVar2 = __fd + 1;
    close(__fd);
    __fd = iVar2;
  } while (iVar2 != 0x100);
  raise(3);
  return;
}


