/* 00017078 FUN_00017078 */

int FUN_00017078(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_58 [68];
  
  if (param_1 < *DAT_000170b0) {
    iVar1 = *(int *)(*DAT_000170b4 + param_1 * 4);
    iVar3 = *(int *)(*DAT_000170b8 + param_1 * 4);
    sprintf(acStack_58,DAT_0004e250 /* "/dev/cm5001_ev_%d_%d" */,iVar1,iVar3);
    iVar2 = open(acStack_58,DAT_0004e254);
    if (iVar2 < 0) {
      fprintf((FILE *)*DAT_0004e258,DAT_0004e25c /* "Error: can't open device file %s\n" */,acStack_58);
    }
    else {
      *(int *)(DAT_0004e260 + (iVar3 + iVar1 * 8) * 4 + 0x100) = iVar2;
    }
    return iVar2;
  }
  return -1;
}


