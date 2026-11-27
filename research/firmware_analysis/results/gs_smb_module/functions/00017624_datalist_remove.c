/* 00017624 datalist_remove */

undefined4 datalist_remove(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  void *__s;
  void *__s_00;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((int)param_2 < iVar1) {
    uVar2 = param_2 >> 0x1f;
  }
  else {
    uVar2 = 1;
  }
  if ((uVar2 != 0) || (__s_00 = *(void **)(param_1 + 0xc), __s_00 == (void *)0x0)) {
    return 0xffffffff;
  }
  pvVar3 = *(void **)((int)__s_00 + 8);
  if (param_2 != 0) {
    uVar2 = 1;
    if (1 < iVar1) {
      do {
        __s = pvVar3;
        if (uVar2 == param_2) {
          *(undefined4 *)((int)__s_00 + 8) = *(undefined4 *)((int)__s + 8);
          if (__s == *(void **)(param_1 + 0x10)) {
            *(void **)(param_1 + 0x10) = __s_00;
          }
          memset(__s,0,0xc);
          *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
          *(void **)(param_1 + 0x14) = __s;
          goto LAB_00017698;
        }
        uVar2 = uVar2 + 1;
        pvVar3 = *(void **)((int)__s + 8);
        __s_00 = __s;
      } while ((int)uVar2 < iVar1);
    }
    return 0xffffffff;
  }
  *(undefined4 *)((int)__s_00 + 8) = *(undefined4 *)((int)pvVar3 + 8);
  *(void **)(param_1 + 0xc) = pvVar3;
  memset(__s_00,0,0xc);
  *(undefined4 *)((int)__s_00 + 8) = *(undefined4 *)(param_1 + 0x14);
  *(void **)(param_1 + 0x14) = __s_00;
LAB_00017698:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  return 0;
}


