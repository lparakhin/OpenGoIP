/* 0001424c push_msg */

undefined4 push_msg(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = datalist_first(*(undefined4 *)(param_1 + 0x50));
  while( true ) {
    if (iVar1 == 0) {
      datalist_append(*(undefined4 *)(param_1 + 0x50),param_2);
      return 0;
    }
    piVar2 = (int *)datalist_itdata(iVar1);
    if (*param_2 == *piVar2) break;
    iVar1 = datalist_next(iVar1);
  }
  msg_destory(param_2);
  return 0xffffffff;
}


