/* 0003577c FUN_0003577c */

void FUN_0003577c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  stop_timer(*(undefined4 *)(param_1 + 0x13c));
  iVar1 = datalist_first(*(undefined4 *)(param_1 + 0x150));
  if ((iVar1 != 0) && (puVar2 = (undefined4 *)datalist_itdata(), puVar2 != (undefined4 *)0x0)) {
    write(*(int *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x5bc) + 0xc),(void *)*puVar2,puVar2[1]);
    datalist_remove_data(*(undefined4 *)(param_1 + 0x150),puVar2);
    wdata_destory(puVar2);
  }
  start_timer(*(undefined4 *)(param_1 + 0x13c),0xffffffff);
  return;
}


