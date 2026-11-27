/* 00015c24 httpdPrintf */

void httpdPrintf(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;
  undefined4 uVar2;
  char acStack_2828 [10240];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (*(char *)(param_1 + DAT_00015ca8) == '\0') {
    httpdSendHeaders();
  }
  vsnprintf(acStack_2828,0x2800,param_2,&uStack_8);
  sVar1 = strlen(acStack_2828);
  *(size_t *)(param_1 + DAT_00015cac) = *(int *)(param_1 + DAT_00015cac) + sVar1;
  uVar2 = *(undefined4 *)(param_1 + 8);
  sVar1 = strlen(acStack_2828);
  _httpd_net_write(uVar2,acStack_2828,sVar1);
  return;
}


