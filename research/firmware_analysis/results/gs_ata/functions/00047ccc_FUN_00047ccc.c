/* 00047ccc FUN_00047ccc */

void FUN_00047ccc(undefined4 param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = strncasecmp(param_2,DAT_00047d5c,9);
  if (iVar1 == 0) {
    partner_handle_keep_alive(param_1,param_2);
    return;
  }
  iVar1 = strncasecmp(param_2,DAT_00047d60,0xe);
  if (iVar1 == 0) {
    handle_partner_forward(param_1,param_2);
    return;
  }
  iVar1 = strncasecmp(param_2,DAT_00047d64,0xc);
  if (iVar1 != 0) {
    return;
  }
  handle_owner_forward(param_1,param_2);
  return;
}


