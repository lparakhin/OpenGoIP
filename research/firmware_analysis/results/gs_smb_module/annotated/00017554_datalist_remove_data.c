/* 00017554 datalist_remove_data */

undefined4 datalist_remove_data(int param_1,int param_2)

{
  void *__s;
  void *pvVar1;
  
  __s = *(void **)(param_1 + 0xc);
  if (__s == (void *)0x0) {
    return 0xffffffff;
  }
  if (*(int *)((int)__s + 4) == param_2) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((int)__s + 8);
    if (__s == *(void **)(param_1 + 0x10)) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    memset(__s,0,0xc);
    *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
    *(void **)(param_1 + 0x14) = __s;
  }
  else {
    do {
      pvVar1 = __s;
      if (*(int *)((int)pvVar1 + 8) == 0) {
        return 0xffffffff;
      }
      __s = *(void **)((int)pvVar1 + 8);
    } while (*(int *)((int)__s + 4) != param_2);
    *(undefined4 *)((int)pvVar1 + 8) = *(undefined4 *)((int)__s + 8);
    if (__s == *(void **)(param_1 + 0x10)) {
      *(void **)(param_1 + 0x10) = pvVar1;
    }
    memset(__s,0,0xc);
    *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
    *(void **)(param_1 + 0x14) = __s;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  return 0;
}


