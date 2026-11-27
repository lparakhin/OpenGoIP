/* 00020cd4 FUN_00020cd4 */

int * FUN_00020cd4(int *param_1,int param_2)

{
  size_t __size;
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  uVar5 = param_2 + 3U & 0xfffffffc;
  piVar4 = (int *)*param_1;
  if (0xfff8 < uVar5) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (piVar4 != (int *)0x0) {
    uVar2 = piVar4[2];
    while (uVar2 < uVar5) {
      piVar4 = (int *)*piVar4;
      if (piVar4 == (int *)0x0) goto LAB_00020d5c;
      uVar2 = piVar4[2];
    }
    if (piVar4 != (int *)0x0) {
      iVar3 = piVar4[2];
      piVar4[2] = piVar4[2] - uVar5;
      return (int *)((int)piVar4 + (piVar4[1] - iVar3) + 0xc);
    }
  }
LAB_00020d5c:
  uVar1 = 0xc;
  for (uVar2 = uVar5 + 8 >> 0xc; uVar2 != 0; uVar2 = uVar2 >> 1) {
    uVar1 = uVar1 + 1;
  }
  __size = 1 << (uVar1 & 0xff);
  piVar4 = (int *)malloc(__size);
  if (piVar4 != (int *)0x0) {
    memset(piVar4,0,__size);
    *piVar4 = *param_1;
    piVar4[2] = (__size - 8) - uVar5;
    *param_1 = (int)piVar4;
    piVar4[1] = __size - 8;
    return piVar4 + 3;
  }
  return (int *)0x0;
}


