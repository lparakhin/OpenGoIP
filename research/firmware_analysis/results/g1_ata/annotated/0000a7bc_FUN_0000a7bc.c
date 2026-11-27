/* 0000a7bc FUN_0000a7bc */

void FUN_0000a7bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  char acStack_110 [256];
  
  uVar2 = param_2;
  if ((*DAT_0000a870 != 0) && (uVar2 = DAT_0000a878 /* "gsm_atd" */, param_3 = DAT_0000a87c /* "atcmd.c" */, *DAT_0000a874 != 0)) {
    FUN_0003e40c();
    return;
  }
  if ((*(int *)(param_1 + 0x248) == 0) || (iVar1 = FUN_0000a764(param_2,uVar2,param_3), iVar1 == 0))
  {
    snprintf(acStack_110,0x100,DAT_0000a884 /* "ATD%s;" */,param_2);
    FUN_00009f54(param_1,acStack_110,DAT_0000a888);
  }
  else {
    FUN_0000a6b8(param_1,param_2,0xffffffff);
    *(undefined1 *)(param_1 + 0x24c) = 1;
  }
  return;
}


