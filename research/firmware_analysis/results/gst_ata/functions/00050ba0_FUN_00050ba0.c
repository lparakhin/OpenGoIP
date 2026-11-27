/* 00050ba0 FUN_00050ba0 */

void FUN_00050ba0(int param_1)

{
  char *pcVar1;
  int __fd;
  int iVar2;
  undefined4 in_stack_00000038;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000048;
  char acStack_28 [32];
  
  pcVar1 = DAT_00050c30;
  if (((param_1 != 6) && (pcVar1 = DAT_00050c34, param_1 != 0xb)) &&
     (pcVar1 = DAT_00050c38, param_1 != 4)) {
    sprintf(acStack_28,DAT_00050c3c,param_1);
    pcVar1 = acStack_28;
  }
  FUN_00052070(0,DAT_00050c40,pcVar1);
  FUN_00050ac0(in_stack_00000038,in_stack_00000040,in_stack_00000048);
  FUN_00052060();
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


