/* 00010d38 clean_all_msg */

void clean_all_msg(int param_1)

{
  int iVar1;
  int iVar2;
  
  clean_rsmsg();
  iVar1 = datalist_first(*(undefined4 *)(param_1 + 0x50));
  while ((iVar1 != 0 && (iVar2 = datalist_itdata(iVar1), iVar2 != 0))) {
    iVar1 = datalist_next(iVar1);
    msg_destory(iVar2);
  }
  QueueClear(param_1 + 0x58);
  return;
}


