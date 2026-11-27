/* 00023da0 datalist_remove_data */

undefined4 datalist_remove_data(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  void *__s;
  bool bVar3;
  
  __s = *(void **)(param_1 + 0xc);
  if (__s == (void *)0x0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)((int)__s + 8);
  if (*(int *)((int)__s + 4) != param_2) {
    do {
      pvVar2 = __s;
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      __s = *(void **)((int)pvVar2 + 8);
      iVar1 = *(int *)((int)__s + 8);
    } while (*(int *)((int)__s + 4) != param_2);
    *(int *)((int)pvVar2 + 8) = iVar1;
    if (__s == *(void **)(param_1 + 0x10)) {
      *(void **)(param_1 + 0x10) = pvVar2;
    }
    memset(__s,0,0xc);
    iVar1 = *(int *)(param_1 + 4);
    *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
    *(int *)(param_1 + 4) = iVar1 + -1;
    *(void **)(param_1 + 0x14) = __s;
    return 0;
  }
  pvVar2 = *(void **)(param_1 + 0x10);
  bVar3 = __s == pvVar2;
  if (bVar3) {
    pvVar2 = (void *)0x0;
  }
  *(int *)(param_1 + 0xc) = iVar1;
  if (bVar3) {
    *(void **)(param_1 + 0x10) = pvVar2;
  }
  memset(__s,0,0xc);
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
  *(int *)(param_1 + 4) = iVar1 + -1;
  *(void **)(param_1 + 0x14) = __s;
  return 0;
}


