/* 00037740 send_warning_message */

void send_warning_message(void)

{
  int iVar1;
  undefined4 uVar2;
  char *__s;
  size_t sVar3;
  char acStack_d4 [128];
  char acStack_54 [64];
  
  iVar1 = get_login_channel();
  uVar2 = DAT_000377e0;
  if (0 < *DAT_000377dc) {
    *DAT_000377dc = *DAT_000377dc + -1;
    uVar2 = getsyscfg(uVar2);
    sprintf(acStack_d4,DAT_000377e8 /* Machine %s have %d minutes to be expired!\n */,uVar2,*DAT_000377e4);
    __s = (char *)getsyscfg(DAT_000377ec /* M_LIMIT_WARN_NUM */);
    if (__s != (char *)0x0) {
      sVar3 = strlen(__s);
      if (sVar3 != 0) {
        sprintf(acStack_54,DAT_000377f0,__s);
        send_sms_pdu(*(undefined4 *)(iVar1 + 0x5ac),acStack_54,acStack_d4);
      }
    }
  }
  return;
}


