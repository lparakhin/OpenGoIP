/* 00015130 bst_list_get_timeout */

void bst_list_get_timeout(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  stop_timer(param_1[6]);
  param_1[0x28] = 0;
  if (*(int *)(iVar1 + 0x18c) == 1) {
    unix_write(*(undefined4 *)(iVar1 + 0x10c),DAT_00015190 /* HWS */,3);
  }
  if ((*DAT_00015194 / 2 < param_1[0x13]) && (2 < param_1[0x13])) {
    return;
  }
  basest_list_get(iVar1);
  return;
}


