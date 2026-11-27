/* 0003307c FUN_0003307c */

void FUN_0003307c(int param_1,int param_2)

{
  int iVar1;
  char acStack_b8 [32];
  char acStack_98 [128];
  
  iVar1 = *(int *)(param_1 + 0x5c4);
  FUN_00009d30(iVar1,DAT_0003317c,1000);
  if (param_2 != 0) {
    sprintf(acStack_98,DAT_00033180,param_2);
    FUN_00009d30(iVar1,acStack_98,1000);
    FUN_0003e1e4(0,DAT_00033188,DAT_00033190,DAT_0003318c,DAT_00033184,
                 *(int *)(*(int *)(iVar1 + 0x10c) + 0x2a4) + 1,acStack_98);
    FUN_00025d08(*(undefined4 *)(iVar1 + 0x10c),DAT_00033194,acStack_98);
    sprintf(acStack_98,DAT_00033198,*(int *)(*(int *)(iVar1 + 0x10c) + 0x2a4) + 1);
    sprintf(acStack_b8,DAT_0003319c,param_2);
    FUN_00040f18(acStack_98,acStack_b8);
    sprintf(acStack_98,DAT_000331a0,*(int *)(param_1 + 0x2a4) + 1);
    FUN_00040f18(acStack_98,acStack_b8);
    FUN_00041110();
    if (*(int *)(iVar1 + 0x178) != 0) {
      *(int *)(*(int *)(iVar1 + 0x178) + 0x9c) = param_2;
    }
  }
  return;
}


