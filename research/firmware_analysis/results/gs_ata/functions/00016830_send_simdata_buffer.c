/* 00016830 send_simdata_buffer */

void send_simdata_buffer(int param_1)

{
  int iVar1;
  void *__ptr;
  
  if (*(int *)(param_1 + 0x14c) == 0) {
    return;
  }
  iVar1 = datalist_first();
  if (iVar1 != 0) {
    do {
      __ptr = (void *)datalist_itdata(iVar1);
      if (__ptr == (void *)0x0) {
        return;
      }
      iVar1 = datalist_next(iVar1);
      gsm_write(param_1,__ptr);
      datalist_remove_data(*(undefined4 *)(param_1 + 0x14c),__ptr);
      free(__ptr);
    } while (iVar1 != 0);
    return;
  }
  return;
}


