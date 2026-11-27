/* 000327c8 url_next_start */

void url_next_start(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_54 [32];
  char acStack_34 [32];
  
  pcVar1 = (char *)get_syscfg(DAT_000328e4 /* GPRS_URL */);
  __debug_log(4,DAT_000328ec /* url_next_start */,DAT_000328f0 /* gprs.c */,0x60,DAT_000328e8 /* line%d */,
              *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if (pcVar1 != (char *)0x0) {
    if (*pcVar1 != '\0') {
      pcVar1 = (char *)rand_str(pcVar1,DAT_000328f4);
      strncpy(acStack_34,pcVar1,0x1f);
      pcVar1 = (char *)getsyscfg(DAT_000328f8 /* GPRS_APN */);
      if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
        if (*(int *)(param_1 + 0x18c) == 1) {
          __debug_log(4,DAT_000328ec /* url_next_start */,DAT_000328f0 /* gprs.c */,0x6d,DAT_00032904 /* try url %s */,acStack_34);
          strncpy(acStack_54,pcVar1,0x1f);
          url_start(param_1,acStack_54,acStack_34);
        }
        else {
          iVar3 = *(int *)(param_1 + 0x8e8);
          uVar2 = create_timer(DAT_00032900,param_1,DAT_000328fc);
          *(undefined4 *)(iVar3 + 0x20) = uVar2;
          start_timer(*(undefined4 *)(*(int *)(param_1 + 0x8e8) + 0x20),1);
        }
      }
    }
  }
  return;
}


