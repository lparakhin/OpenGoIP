/* 000266a0 send_call_party_id */

void send_call_party_id(int param_1)

{
  char *__s;
  char *pcVar1;
  int iVar2;
  int iVar3;
  char acStack_194 [128];
  char acStack_114 [128];
  char acStack_94 [128];
  
  if (*(int *)(param_1 + 0x674) == 0) {
    gsm_push_command(*(undefined4 *)(param_1 + 0x5ac),DAT_000267f0 /* AT+CLIP=1 */,0xffffffff);
    return;
  }
  __s = (char *)sip_cid_fw_prefix();
  if (__s == (char *)0x0) {
    pcVar1 = *(char **)(param_1 + 0x674);
  }
  else {
    pcVar1 = strchr(__s,0x3a);
    if (pcVar1 == (char *)0x0) {
      iVar2 = snprintf(acStack_94,0x80,DAT_000267dc /* RPID %s%s */,__s,*(undefined4 *)(param_1 + 0x674));
      goto LAB_00026760;
    }
    pcVar1 = acStack_114;
    snprintf(acStack_194,0x80,DAT_000267d4,__s);
    snprintf(pcVar1,0x80,DAT_000267d4,*(undefined4 *)(param_1 + 0x674));
    dial_plan_matching(pcVar1,acStack_194,param_1 + 0x3f4);
  }
  iVar2 = snprintf(acStack_94,0x80,DAT_000267d8 /* RPID %s */,pcVar1);
LAB_00026760:
  free(*(void **)(param_1 + 0x674));
  *(undefined4 *)(param_1 + 0x674) = 0;
  iVar3 = cid_fw_mode();
  if (iVar3 != 0) {
    unix_write(param_1,acStack_94,iVar2);
  }
  __debug_log(4,DAT_000267e4 /* send_call_party_id */,DAT_000267e8 /* fxo.c */,DAT_000267ec,DAT_000267e0 /* channel%d RPID: %s */,*(undefined4 *)(param_1 + 0x2ac)
              ,acStack_94);
  return;
}


