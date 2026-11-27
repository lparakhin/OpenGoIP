/* 00022b40 FUN_00022b40 */

void FUN_00022b40(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*DAT_00022c24 == 0) {
    uVar1 = *DAT_00022c2c;
  }
  else {
    FUN_0003e1e4(0,DAT_00022c30,DAT_00022c34,DAT_00022c28,DAT_00022c38,*(int *)(param_1 + 0x2a4) + 1
                 ,*(undefined4 *)(param_1 + 0x548),param_1 + 0x2ac);
    iVar2 = *(int *)(param_1 + 0x548) + -1;
    *(int *)(param_1 + 0x548) = iVar2;
    if ((iVar2 == 2) && (*(char *)(param_1 + 0x2ac) != '\0')) {
      FUN_00029f0c(param_1,DAT_00022c3c);
      FUN_00029f0c(param_1,DAT_00022c40,param_1 + 0x2ac);
      FUN_0003b034(param_1,DAT_00022c44,DAT_00022c48,10,1,0);
      return;
    }
    uVar1 = *DAT_00022c2c;
    *(undefined4 *)(param_1 + 0x548) = 0;
  }
  FUN_000218d4(param_1,uVar1);
  return;
}


