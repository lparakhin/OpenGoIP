/* 00023e7c datalist_remove */

undefined4 datalist_remove(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  void *__s;
  void *__s_00;
  bool bVar4;
  
  uVar2 = param_2 >> 0x1f;
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 <= (int)param_2) {
    uVar2 = 1;
  }
  if ((uVar2 == 0) && (__s_00 = *(void **)(param_1 + 0xc), __s_00 != (void *)0x0)) {
    pvVar3 = *(void **)((int)__s_00 + 8);
    if (param_2 == 0) {
      *(undefined4 *)((int)__s_00 + 8) = *(undefined4 *)((int)pvVar3 + 8);
      *(void **)(param_1 + 0xc) = pvVar3;
      memset(__s_00,0,0xc);
      iVar1 = *(int *)(param_1 + 4);
      *(undefined4 *)((int)__s_00 + 8) = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 4) = iVar1 + -1;
      *(void **)(param_1 + 0x14) = __s_00;
      return 0;
    }
    uVar2 = 1;
    if (1 < iVar1) {
      do {
        __s = pvVar3;
        bVar4 = uVar2 == param_2;
        uVar2 = uVar2 + 1;
        if (bVar4) {
          *(void **)((int)__s_00 + 8) = *(void **)((int)__s + 8);
          if (__s == *(void **)(param_1 + 0x10)) {
            *(void **)(param_1 + 0x10) = __s_00;
          }
          memset(__s,0,0xc);
          iVar1 = *(int *)(param_1 + 4);
          *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
          *(int *)(param_1 + 4) = iVar1 + -1;
          *(void **)(param_1 + 0x14) = __s;
          return 0;
        }
        pvVar3 = *(void **)((int)__s + 8);
        __s_00 = __s;
      } while ((int)uVar2 < iVar1);
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


