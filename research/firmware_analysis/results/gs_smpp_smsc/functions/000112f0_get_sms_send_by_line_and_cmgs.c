/* 000112f0 get_sms_send_by_line_and_cmgs */

int get_sms_send_by_line_and_cmgs(int param_1,int param_2,int param_3)

{
  if (param_1 != 0) {
    do {
      if ((*(int *)(param_1 + 0xc) == param_2) && (*(int *)(param_1 + 0xd00) == param_3)) {
        return param_1;
      }
      param_1 = *(int *)(param_1 + 0xd08);
    } while (param_1 != 0);
  }
  return 0;
}


