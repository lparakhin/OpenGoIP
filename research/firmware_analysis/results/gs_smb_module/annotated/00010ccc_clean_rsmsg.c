/* 00010ccc clean_rsmsg */

void clean_rsmsg(int param_1)

{
  int iVar1;
  void *__ptr;
  
  iVar1 = datalist_first(*(undefined4 *)(param_1 + 0x54));
  if (iVar1 == 0) {
    return;
  }
  do {
    __ptr = (void *)datalist_itdata(iVar1);
    if (__ptr == (void *)0x0) {
      return;
    }
    iVar1 = datalist_next(iVar1);
    datalist_remove_data(*(undefined4 *)(param_1 + 0x54),__ptr);
    free(*(void **)((int)__ptr + 4));
    destroy_timer(*(undefined4 *)((int)__ptr + 0xc));
    free(__ptr);
  } while (iVar1 != 0);
  return;
}


