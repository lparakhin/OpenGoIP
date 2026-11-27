/* 000142bc FUN_000142bc */

undefined4 FUN_000142bc(char *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  uVar4 = *(uint *)(param_2 + 0x2014);
  if ((((-1 < (int)uVar4) && (uVar3 = (int)uVar4 / 2, uVar3 != 0xffffffff)) && (-1 < (int)uVar3)) &&
     (uVar3 < uVar4)) {
    do {
      iVar2 = strcmp(param_1,*(char **)(uVar3 * 8 + *(int *)(param_2 + 0x2018) + 4));
      if (iVar2 == 0) {
        return *(undefined4 *)(uVar3 * 8 + *(int *)(param_2 + 0x201c) + 4);
      }
      uVar1 = uVar3;
      if (-1 < iVar2) {
        uVar5 = uVar3;
        uVar1 = uVar4;
      }
      uVar4 = uVar1;
    } while ((((int)uVar5 <= (int)uVar4) && (uVar1 = (int)(uVar5 + uVar4) / 2, uVar3 != uVar1)) &&
            ((-1 < (int)uVar1 && (uVar3 = uVar1, uVar1 < *(uint *)(param_2 + 0x2014)))));
  }
  return 0;
}


