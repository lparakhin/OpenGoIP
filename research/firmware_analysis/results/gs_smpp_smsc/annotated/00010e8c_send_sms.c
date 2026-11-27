/* 00010e8c send_sms */

void send_sms(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
             undefined4 param_5,size_t param_6,undefined4 param_7,void *param_8)

{
  size_t sVar1;
  char acStack_fb4 [4000];
  
  sprintf(acStack_fb4,DAT_00010f0c /* SMS%d %d %s %d %d %d  */,param_2,param_4,param_5,param_3 & 0xff,param_6,param_7);
  sVar1 = strlen(acStack_fb4);
  memcpy(acStack_fb4 + sVar1,param_8,param_6);
  sendto_ata(param_1,sVar1 + param_6,acStack_fb4);
  return;
}


