/* 0003b8d0 FUN_0003b8d0 */

int * FUN_0003b8d0(int *param_1,int param_2)

{
  size_t __size;
  uint uVar1;
  int *__s;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  piVar4 = param_1;
  if (param_1 != (int *)0x0) {
    uVar5 = param_2 + 3U & 0xfffffffc;
    piVar4 = (int *)*param_1;
    if (DAT_0003b9e8 < uVar5) {
      FUN_0003e1e4(0,DAT_0003b9f0 /* "memblk_alloc" */,DAT_0003b9f4 /* "utils.c" */,0x6d,DAT_0003b9ec /* "requested block size exceeds the maximun limit(%d): %d" */,DAT_0003b9e8,uVar5);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (piVar4 != (int *)0x0) {
      uVar2 = piVar4[2];
      while (uVar2 < uVar5) {
        piVar4 = (int *)*piVar4;
        if (piVar4 == (int *)0x0) goto LAB_0003b97c;
        uVar2 = piVar4[2];
      }
      if (piVar4 != (int *)0x0) {
        iVar3 = piVar4[2];
        piVar4[2] = piVar4[2] - uVar5;
        return (int *)((int)piVar4 + (piVar4[1] - iVar3) + 0xc);
      }
    }
LAB_0003b97c:
    uVar1 = 0xc;
    for (uVar2 = uVar5 + 8 >> 0xc; uVar2 != 0; uVar2 = uVar2 >> 1) {
      uVar1 = uVar1 + 1;
    }
    __size = 1 << (uVar1 & 0xff);
    __s = (int *)malloc(__size);
    piVar4 = __s;
    if (__s != (int *)0x0) {
      memset(__s,0,__size);
      *__s = *param_1;
      piVar4 = __s + 3;
      *param_1 = (int)__s;
      __s[2] = (__size - 8) - uVar5;
      __s[1] = __size - 8;
    }
  }
  return piVar4;
}


