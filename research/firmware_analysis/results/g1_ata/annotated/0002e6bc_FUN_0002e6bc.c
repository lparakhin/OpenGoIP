/* 0002e6bc FUN_0002e6bc */

void FUN_0002e6bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  size_t sVar1;
  char *__s;
  
  __s = (char *)(param_1 + 0x920);
  sprintf(__s,DAT_0002e710 /* "%d,%d" */,param_2,param_3);
  sVar1 = strlen(__s);
  sprintf(__s + sVar1,DAT_0002e714 /* ",,,1" */);
  *(undefined4 *)(param_1 + 0x1c0) = 0;
  FUN_00041600(*(undefined4 *)(param_1 + 0x91c),0xffffffff);
  return;
}


