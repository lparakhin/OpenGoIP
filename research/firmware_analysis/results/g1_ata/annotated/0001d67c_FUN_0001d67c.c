/* 0001d67c FUN_0001d67c */

void FUN_0001d67c(int param_1)

{
  char *__s;
  char *pcVar1;
  int iVar2;
  int iVar3;
  char acStack_194 [128];
  char acStack_114 [128];
  char acStack_94 [128];
  
  if ((*(char **)(param_1 + 0x68c) == (char *)0x0) || (**(char **)(param_1 + 0x68c) == '\0')) {
    iVar2 = FUN_0001d4e8();
    if (iVar2 != 0) {
      iVar2 = snprintf(acStack_94,0x80,DAT_0001d830 /* "RPID Anonymous" */);
      FUN_0002512c(param_1,acStack_94,iVar2);
      FUN_0003e1e4(0,DAT_0001d824 /* "send_call_party_id" */,DAT_0001d828 /* "fxo.c" */,DAT_0001d834,DAT_0001d820 /* "channel%d RPID: %s" */,
                   *(undefined4 *)(param_1 + 0x2a4),acStack_94);
    }
    FUN_00009d30(*(undefined4 *)(param_1 + 0x5c4),DAT_0001d838 /* "AT+CLIP=1" */,0xffffffff);
    return;
  }
  __s = (char *)FUN_0001d5a8();
  if (__s == (char *)0x0) {
    pcVar1 = *(char **)(param_1 + 0x68c);
  }
  else {
    pcVar1 = strchr(__s,0x3a);
    if (pcVar1 == (char *)0x0) {
      iVar2 = snprintf(acStack_94,0x80,DAT_0001d81c /* "RPID %s%s" */,__s,*(undefined4 *)(param_1 + 0x68c));
      goto LAB_0001d748;
    }
    pcVar1 = acStack_114;
    snprintf(acStack_194,0x80,DAT_0001d814,__s);
    snprintf(pcVar1,0x80,DAT_0001d814,*(undefined4 *)(param_1 + 0x68c));
    FUN_0001cb10(pcVar1,acStack_194,param_1 + 0x3ec);
  }
  iVar2 = snprintf(acStack_94,0x80,DAT_0001d818 /* "RPID %s" */,pcVar1);
LAB_0001d748:
  free(*(void **)(param_1 + 0x68c));
  *(undefined4 *)(param_1 + 0x68c) = 0;
  iVar3 = FUN_0001d4e8();
  if (iVar3 != 0) {
    FUN_0002512c(param_1,acStack_94,iVar2);
  }
  FUN_0003e1e4(0,DAT_0001d824 /* "send_call_party_id" */,DAT_0001d828 /* "fxo.c" */,DAT_0001d82c,DAT_0001d820 /* "channel%d RPID: %s" */,
               *(undefined4 *)(param_1 + 0x2a4),acStack_94);
  return;
}


