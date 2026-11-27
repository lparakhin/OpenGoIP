/* 0000a80c FUN_0000a80c */

void FUN_0000a80c(int param_1,undefined4 param_2)

{
  int iVar1;
  char acStack_110 [256];
  
  if ((*(int *)(param_1 + 600) == 0) || (iVar1 = FUN_0000a604(param_2), iVar1 == 0)) {
    snprintf(acStack_110,0x100,DAT_0000a884 /* "ATD%s;" */,param_2);
    FUN_00009d44(param_1,acStack_110,DAT_0000a888);
  }
  else {
    FUN_0000a53c(param_1,param_2,0xffffffff);
    *(undefined1 *)(param_1 + 0x25c) = 1;
  }
  return;
}


