/* 00023a94 datalist_insert */

undefined4 datalist_insert(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *__s;
  bool bVar6;
  
  __s = *(void **)(param_1 + 0x14);
  if (__s == (void *)0x0) {
    __s = (void *)memblk_alloc(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)__s + 8);
    *(undefined4 *)((int)__s + 8) = 0;
  }
  if (__s == (void *)0x0) {
    return 0xffffffff;
  }
  *(undefined4 *)((int)__s + 4) = param_3;
  if (param_2 == 0) {
    *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0xc);
    *(void **)(param_1 + 0xc) = __s;
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_00023b68;
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    if (param_2 < iVar2) {
      iVar3 = *(int *)(param_1 + 0xc);
      iVar1 = 0;
      iVar4 = iVar3;
      iVar5 = iVar3;
      if (0 < iVar2) {
        do {
          bVar6 = iVar1 == param_2;
          iVar1 = iVar1 + 1;
          iVar5 = iVar4;
          if (bVar6) break;
          iVar5 = *(int *)(iVar4 + 8);
          iVar3 = iVar4;
          iVar4 = iVar5;
        } while (iVar1 < iVar2);
      }
      *(int *)((int)__s + 8) = iVar5;
      *(void **)(iVar3 + 8) = __s;
      goto LAB_00023b68;
    }
    *(void **)(*(int *)(param_1 + 0x10) + 8) = __s;
  }
  *(void **)(param_1 + 0x10) = __s;
LAB_00023b68:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 0;
}


