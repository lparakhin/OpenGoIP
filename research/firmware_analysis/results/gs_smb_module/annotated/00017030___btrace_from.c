/* 00017030 __btrace_from */

int __btrace_from(int param_1,int *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = DAT_00017098;
  iVar3 = 0;
  piVar2 = (int *)(param_1 - 0xc);
  if ((0 < param_4) && (param_2 <= piVar2)) {
    while (piVar2 <= (int *)*puVar1) {
      *(int *)(param_3 + iVar3 * 4) = piVar2[2];
      iVar3 = iVar3 + 1;
      piVar2 = (int *)(*piVar2 - 0xc);
      if (param_4 <= iVar3) {
        return iVar3;
      }
      if (piVar2 < param_2) {
        return iVar3;
      }
    }
  }
  return iVar3;
}


