/* 00017624 _httpd_sendText */

void _httpd_sendText(int param_1,char *param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  
  sVar1 = strlen(param_2);
  *(size_t *)(param_1 + DAT_00017670) = *(int *)(param_1 + DAT_00017670) + sVar1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  sVar1 = strlen(param_2);
  _httpd_net_write(uVar2,param_2,sVar1);
  return;
}


