/* 00011018 free_sms_send */

void free_sms_send(void *param_1)

{
  destroy_timer(*(undefined4 *)((int)param_1 + 0xd04));
  free(param_1);
  return;
}


