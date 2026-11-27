/* 00017574 handle_auto_reply_sms */

void handle_auto_reply_sms(undefined4 param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar1 = atoi(param_2);
  pcVar2 = DAT_00017624;
  pcVar3 = DAT_00017624;
  pcVar4 = DAT_00017624;
  if (iVar1 != 0) {
    pcVar2 = strchr(param_2,0x2c);
    if (pcVar2 == (char *)0x0) {
      return;
    }
    pcVar3 = strchr(pcVar2 + 1,0x2c);
    pcVar4 = DAT_00017624;
    if (pcVar3 == (char *)0x0) {
      return;
    }
    *pcVar3 = '\0';
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  }
  auto_sms_ussd_start(param_1,3,pcVar4,pcVar2,pcVar3,pcVar4,pcVar4);
  return;
}


