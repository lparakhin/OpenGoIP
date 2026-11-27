/* 0001721c datalist_insert */

undefined4 datalist_insert(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__s;
  bool bVar5;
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
    if (*(int *)(param_1 + 0x10) == 0) {
      *(void **)(param_1 + 0x10) = __s;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    if (param_2 < iVar1) {
      iVar2 = 0;
      bVar6 = false;
      bVar5 = 0 < iVar1;
      iVar3 = *(int *)(param_1 + 0xc);
      iVar4 = *(int *)(param_1 + 0xc);
      while ((bVar5 != bVar6 && (iVar2 != param_2))) {
        iVar2 = iVar2 + 1;
        bVar6 = SBORROW4(iVar2,iVar1);
        bVar5 = iVar2 - iVar1 < 0;
        iVar3 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      *(int *)((int)__s + 8) = iVar4;
      *(void **)(iVar3 + 8) = __s;
    }
    else {
      *(void **)(*(int *)(param_1 + 0x10) + 8) = __s;
      *(void **)(param_1 + 0x10) = __s;
    }
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 0;
}


