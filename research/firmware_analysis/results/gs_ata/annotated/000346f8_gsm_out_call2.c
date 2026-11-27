/* 000346f8 gsm_out_call2 */

void gsm_out_call2(int param_1)

{
  int iVar1;
  
  clear_cmd(param_1,DAT_00034754 /* AT+VTS */);
  clear_cmd(param_1,DAT_00034758 /* ATD */);
  gsm_push_command3(param_1,1,0);
  gsm_out_call(param_1);
  iVar1 = *(int *)(param_1 + 0x160);
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(iVar1 + 0x98) != '\x01') {
    return;
  }
  start_timer(*(undefined4 *)(iVar1 + 4),0xffffffff);
  return;
}


