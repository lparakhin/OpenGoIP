/* 0001ac2c FUN_0001ac2c */

void FUN_0001ac2c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = 0x1f;
  piVar3 = DAT_0001ac88;
  do {
    iVar1 = *piVar3;
    piVar3 = piVar3 + 2;
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x2a4) != param_1 || param_1 == -1)) {
      FUN_0003b0d4(iVar1,param_2,param_3);
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  return;
}


