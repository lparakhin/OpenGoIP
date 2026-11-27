/* 00016750 FUN_00016750 */

undefined4 FUN_00016750(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  puVar2 = (undefined4 *)malloc(4);
  puVar1 = DAT_000167e0;
  *puVar2 = 0;
  iVar5 = 0;
  *puVar1 = puVar2;
  if (0 < param_1) {
    do {
      piVar3 = (int *)FUN_00016328();
      iVar5 = iVar5 + 1;
      if (piVar3 == (int *)0x0) {
        return 0xffffffff;
      }
      FUN_00017cf0(piVar3[9],1,piVar3,DAT_000167e4);
      FUN_00017cf0(piVar3[0x118],1,piVar3,DAT_000167e8);
      piVar4 = (int *)*puVar1;
      *piVar3 = *piVar4;
      *piVar4 = (int)piVar3;
    } while (iVar5 < param_1);
  }
  return 0;
}


