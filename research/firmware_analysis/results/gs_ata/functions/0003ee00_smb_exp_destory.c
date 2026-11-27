/* 0003ee00 smb_exp_destory */

void smb_exp_destory(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return;
  }
  if (param_1[1] != 0) {
    stop_timer();
    destroy_timer(param_1[1]);
  }
  *(undefined4 *)(*param_1 + 0x29c) = 0;
  free(param_1);
  return;
}


