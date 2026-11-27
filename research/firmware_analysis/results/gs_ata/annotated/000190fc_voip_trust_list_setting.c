/* 000190fc voip_trust_list_setting */

void voip_trust_list_setting(char *param_1)

{
  int iVar1;
  
  iVar1 = atoi(param_1);
  iVar1 = get_channel_by_id(iVar1 + -1);
  if (iVar1 == 0) {
    return;
  }
  voip_trust_list_init();
  return;
}


