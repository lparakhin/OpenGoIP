/* 0000fe54 FUN_0000fe54 */

undefined4 FUN_0000fe54(int param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  void *__s;
  void *__s_00;
  
  if (param_2 < *(int *)(param_1 + 4) && -1 < param_2) {
    __s_00 = *(void **)(param_1 + 0xc);
    if (__s_00 == (void *)0x0) {
      return 0xffffffff;
    }
    pvVar2 = *(void **)((int)__s_00 + 8);
    if (param_2 == 0) {
      *(undefined4 *)((int)__s_00 + 8) = *(undefined4 *)((int)pvVar2 + 8);
      *(void **)(param_1 + 0xc) = pvVar2;
      memset(__s_00,0,0xc);
      *(undefined4 *)((int)__s_00 + 8) = *(undefined4 *)(param_1 + 0x14);
      *(void **)(param_1 + 0x14) = __s_00;
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
      return 0;
    }
    for (iVar1 = 1; __s = pvVar2, iVar1 < *(int *)(param_1 + 4); iVar1 = iVar1 + 1) {
      if (iVar1 == param_2) {
        *(undefined4 *)((int)__s_00 + 8) = *(undefined4 *)((int)__s + 8);
        if (__s == *(void **)(param_1 + 0x10)) {
          *(void **)(param_1 + 0x10) = __s_00;
        }
        memset(__s,0,0xc);
        *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
        *(void **)(param_1 + 0x14) = __s;
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
        return 0;
      }
      pvVar2 = *(void **)((int)__s + 8);
      __s_00 = __s;
    }
  }
  return 0xffffffff;
}


