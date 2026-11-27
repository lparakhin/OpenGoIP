/* 00019478 gsm_forward_setting */

void gsm_forward_setting(char *param_1)

{
  int iVar1;
  
  iVar1 = atoi(param_1);
  iVar1 = get_channel_by_id(iVar1 + -1);
  if (iVar1 == 0) {
    return;
  }
  if (*(int *)(*(int *)(iVar1 + 0x5ac) + 0x18c) < 1) {
    return;
  }
  gsm_call_forward_setting(*(int *)(iVar1 + 0x5ac));
  return;
}


