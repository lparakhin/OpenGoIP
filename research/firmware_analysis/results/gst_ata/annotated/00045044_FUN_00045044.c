/* 00045044 FUN_00045044 */

void FUN_00045044(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  char acStack_30 [36];
  
  sprintf(acStack_30,DAT_000450bc /* "M%d_DOWN" */,param_1);
  iVar2 = 1 - param_2;
  if (1 < param_2) {
    iVar2 = 0;
  }
  FUN_000520dc(0,DAT_000450c4 /* "set_module_ctl" */,DAT_000450c8 /* "remote_ctl.c" */,DAT_000450cc,DAT_000450c0 /* "set %s:%d" */,acStack_30,iVar2);
  uVar1 = DAT_000450d0;
  if ((param_2 == 0) || (uVar1 = DAT_000450d4, param_2 == 1)) {
    FUN_00054b2c(acStack_30,uVar1);
  }
  return;
}


