/* 00046fa0 svr_destroy */

void svr_destroy(int *param_1)

{
  int iVar1;
  void *__ptr;
  
  if (param_1 != (int *)0x0) {
    for (iVar1 = datalist_first(param_1[0x83]); iVar1 != 0; iVar1 = datalist_next(iVar1)) {
      __ptr = (void *)datalist_itdata(iVar1);
      if (__ptr != (void *)0x0) {
        datalist_remove_data(param_1[0x83]);
        if (*(int *)((int)__ptr + 4) != 0) {
          destroy_timer();
        }
        if (*(void **)((int)__ptr + 8) != (void *)0x0) {
          free(*(void **)((int)__ptr + 8));
        }
        free(__ptr);
      }
    }
    if ((void *)param_1[0x85] != (void *)0x0) {
      free((void *)param_1[0x85]);
    }
    partner_destroy(param_1[0x8c]);
    unregister_sock(*param_1,param_1,DAT_0004704c);
    close(*param_1);
    free(param_1);
    return;
  }
  return;
}


