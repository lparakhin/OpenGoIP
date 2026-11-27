/* 000174a0 datalist_append_type */

int datalist_append_type(int param_1,undefined4 param_2)

{
  int iVar1;
  void *__s;
  
  iVar1 = type_create(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  __s = *(void **)(param_1 + 0x14);
  if (__s == (void *)0x0) {
    __s = (void *)memblk_alloc(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)__s + 8);
    *(undefined4 *)((int)__s + 8) = 0;
  }
  if (__s != (void *)0x0) {
    *(int *)((int)__s + 4) = iVar1;
    if (*(int *)(param_1 + 0x10) == 0) {
      *(void **)(param_1 + 0x10) = __s;
      *(void **)(param_1 + 0xc) = __s;
    }
    else {
      *(void **)(*(int *)(param_1 + 0x10) + 8) = __s;
      *(void **)(param_1 + 0x10) = __s;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    return iVar1;
  }
  type_free(param_2,iVar1);
  return 0;
}


