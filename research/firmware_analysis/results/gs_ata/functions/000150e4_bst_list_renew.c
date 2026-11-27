/* 000150e4 bst_list_renew */

void bst_list_renew(int *param_1)

{
  stop_timer(param_1[5]);
  if (*(int *)(*(int *)(*param_1 + 0x10c) + 0x65c) == 0) {
    param_1[0x28] = 0;
    basest_list_get(*param_1);
    return;
  }
  param_1[0x28] = 1;
  start_timer(param_1[5],0xffffffff);
  return;
}


