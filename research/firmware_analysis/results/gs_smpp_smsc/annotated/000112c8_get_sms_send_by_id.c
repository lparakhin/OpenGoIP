/* 000112c8 get_sms_send_by_id */

int get_sms_send_by_id(int param_1,int param_2)

{
  if (param_1 != 0) {
    do {
      if (*(int *)(param_1 + 0x9c) == param_2) {
        return param_1;
      }
      param_1 = *(int *)(param_1 + 0xd08);
    } while (param_1 != 0);
  }
  return 0;
}


