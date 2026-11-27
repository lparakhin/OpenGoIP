/* 00011448 clear_cmd_list */

void clear_cmd_list(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = datalist_first(*(undefined4 *)(param_1 + 0x148));
  while( true ) {
    if (iVar1 == 0) {
      stop_timer(*(undefined4 *)(param_1 + 0x118));
      if (*(void **)(param_1 + 0x168) != (void *)0x0) {
        free(*(void **)(param_1 + 0x168));
        *(undefined4 *)(param_1 + 0x184) = 0;
        *(undefined4 *)(param_1 + 0x180) = 0;
      }
      *(undefined4 *)(param_1 + 0x168) = 0;
      return;
    }
    iVar2 = datalist_itdata(iVar1);
    if (iVar2 == 0) break;
    iVar1 = datalist_next(iVar1);
    datalist_remove_data(*(undefined4 *)(param_1 + 0x148),iVar2);
    cmd_destory(iVar2);
  }
  return;
}


