/* 00016ff0 FUN_00016ff0 */

int FUN_00016ff0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_58 [68];
  
  if (param_1 < *DAT_00017028) {
    iVar1 = *(int *)(*DAT_0001702c + param_1 * 4);
    iVar3 = *(int *)(*DAT_00017030 + param_1 * 4);
    sprintf(acStack_58,DAT_0004e19c /* "/dev/cm5001_%d_%d" */,iVar1,iVar3);
    iVar2 = open(acStack_58,DAT_0004e1a0);
    if (iVar2 < 0) {
      fprintf((FILE *)*DAT_0004e1a4,DAT_0004e1a8 /* "Error: can't open device file %s\n" */,acStack_58);
    }
    else {
      *(int *)(DAT_0004e1ac + (iVar3 + iVar1 * 8) * 4) = iVar2;
    }
    return iVar2;
  }
  return -1;
}


