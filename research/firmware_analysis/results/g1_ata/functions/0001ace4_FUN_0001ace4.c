/* 0001ace4 FUN_0001ace4 */

undefined4 FUN_0001ace4(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = DAT_0001ad20;
  iVar2 = 0;
  do {
    iVar4 = *piVar1;
    iVar3 = iVar2 + 1;
    piVar1 = piVar1 + 2;
    if ((iVar4 != 0) && (*(int *)(iVar4 + 0x674) != 0)) {
      return 0;
    }
    iVar4 = iVar2 + -0x1e;
    if (0x1f < iVar3) {
      param_1 = 1;
    }
    iVar2 = iVar3;
  } while (iVar3 == 0x1f || iVar4 < 0 != SBORROW4(iVar3,0x1f));
  return param_1;
}


