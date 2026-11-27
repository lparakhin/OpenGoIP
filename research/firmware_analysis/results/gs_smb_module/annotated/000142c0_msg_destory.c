/* 000142c0 msg_destory */

void msg_destory(void *param_1)

{
  datalist_remove_data(*(undefined4 *)(*(int *)((int)param_1 + 8) + 0x50),param_1);
  destroy_timer(*(undefined4 *)((int)param_1 + 4));
  free(param_1);
  return;
}


