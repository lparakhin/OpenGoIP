/* 0001ecc8 FUN_0001ecc8 */

ssize_t FUN_0001ecc8(int param_1,void *param_2,size_t param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  size_t __n;
  byte *pbVar5;
  int iVar6;
  
  if (((*(int *)(param_1 + 4) != 1) || (*(int *)(param_1 + 0x4c) != 4)) ||
     (*(int *)(param_1 + 0x2c) != 0)) {
    *(undefined4 *)(param_1 + 0x48) = 0x19;
    return -1;
  }
  if (*(int *)(param_1 + 0x48c) == 0) {
    iVar6 = send(*(int *)(param_1 + 0xc),param_2,param_3,param_4);
  }
  else {
    iVar6 = 0;
    if (0x400 < param_3) {
      iVar6 = 0;
      do {
        bVar2 = *(byte *)(param_1 + 0x490);
        iVar4 = 0;
        pbVar5 = (byte *)(param_1 + 0x8b);
        do {
          pbVar1 = (byte *)((int)param_2 + iVar4);
          iVar4 = iVar4 + 1;
          pbVar5 = pbVar5 + 1;
          *pbVar5 = bVar2 ^ *pbVar1;
        } while (iVar4 != 0x400);
        iVar4 = send(*(int *)(param_1 + 0xc),(void *)(param_1 + 0x8c),0x400,param_4);
        param_2 = (void *)((int)param_2 + 0x400);
        if (iVar4 != 0x400) {
          if (iVar4 < 0) goto LAB_0001edf8;
          iVar6 = iVar6 + iVar4;
          goto LAB_0001edbc;
        }
        param_3 = param_3 - 0x400;
        iVar6 = iVar6 + 0x400;
      } while (0x400 < param_3);
    }
    if (param_3 != 0) {
      bVar2 = *(byte *)(param_1 + 0x490);
      pbVar5 = (byte *)(param_1 + 0x8b);
      __n = 0;
      do {
        pbVar1 = (byte *)((int)param_2 + __n);
        __n = __n + 1;
        pbVar5 = pbVar5 + 1;
        *pbVar5 = bVar2 ^ *pbVar1;
      } while (__n != param_3);
      iVar4 = send(*(int *)(param_1 + 0xc),(void *)(param_1 + 0x8c),__n,param_4);
      if (iVar4 < 0) goto LAB_0001edf8;
      iVar6 = iVar6 + iVar4;
    }
  }
  iVar4 = iVar6;
  if (-1 < iVar6) {
LAB_0001edbc:
    if (*(int *)(param_1 + 0x20) == 0) {
      return iVar6;
    }
    if (*(int *)(param_1 + 0x60) == 0) {
      return iVar6;
    }
    if (*(int *)(param_1 + 0x5c) != 0) {
      return iVar6;
    }
    thunk_FUN_0002c524(*(undefined4 *)(param_1 + 0x58));
    FUN_0001c36c(param_1);
    return iVar6;
  }
LAB_0001edf8:
  piVar3 = __errno_location();
  *(int *)(param_1 + 0x48) = *piVar3;
  return iVar4;
}


