/* 0001afd0 FUN_0001afd0 */

int FUN_0001afd0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = DAT_0001b00c;
  iVar4 = 0;
  do {
    iVar2 = *piVar3;
    iVar5 = iVar4 + 1;
    piVar3 = piVar3 + 2;
    if ((iVar2 != 0) && (*(int *)(*(int *)(iVar2 + 0x5c4) + 0x1a4) != 0)) {
      return iVar2;
    }
    iVar1 = iVar4 + -0x1e;
    if (0x1f < iVar5) {
      iVar2 = 0;
    }
    iVar4 = iVar5;
  } while (iVar5 == 0x1f || iVar1 < 0 != SBORROW4(iVar5,0x1f));
  return iVar2;
}


