/* 0001585c basest_params_active */

void basest_params_active(int param_1)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  char cVar5;
  ulong uVar6;
  undefined4 uVar7;
  ulong uVar8;
  
  bVar1 = false;
  *(undefined1 *)(param_1 + 0x230) = 0;
  pcVar2 = (char *)get_syscfg(DAT_00015b1c /* LINE%d_GSM_BST */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if (((pcVar2 == (char *)0x0) || (iVar3 = strcmp(pcVar2,DAT_00015b20 /* AUTO */), iVar3 == 0)) ||
     (iVar3 = strcmp(pcVar2,DAT_00015b24 /* STRONG */), iVar3 == 0)) {
    uVar7 = DAT_00015b30 /* AT+GTBCCH=0 */;
    if (*DAT_00015b28 != 0) {
      uVar7 = DAT_00015b2c /* AT+QLOCKF=0 */;
    }
    gsm_push_command(param_1,uVar7,2000);
    iVar3 = strcmp(pcVar2,DAT_00015b24 /* STRONG */);
    if (iVar3 == 0) {
      gsm_push_command(param_1,DAT_00015b34 /* AT+GTBCCH=1 */,1000);
      *(undefined1 *)(param_1 + 0x230) = 1;
    }
    if (*(int *)(param_1 + 0x160) != 0) {
      stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 4));
      stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 8));
      stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 0xc));
      stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 0x10));
      stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 0x14));
      *(undefined1 *)(*(int *)(param_1 + 0x160) + 0x98) = 0;
    }
  }
  else {
    iVar3 = strcmp(pcVar2,DAT_00015b38 /* POLL */);
    if (iVar3 == 0) {
      cVar5 = '\x01';
    }
    else {
      cVar5 = '\x02';
    }
    if (*(int *)(param_1 + 0x160) == 0) {
      basest_create(param_1,0,0);
      bVar1 = true;
    }
    else {
      *(char *)(*(int *)(param_1 + 0x160) + 0x98) = cVar5;
      if (cVar5 == '\x02') {
        pcVar2 = (char *)get_syscfg(DAT_00015b3c /* LINE%d_GSM_BST_CODE */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
        uVar6 = 0;
        if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
          uVar6 = strtoul(pcVar2,(char **)0x0,0);
        }
        uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x160) + 0x9c);
        uVar8 = uVar6;
        __debug_log(4,DAT_00015b44 /* basest_params_active */,DAT_00015b4c /* basest.c */,DAT_00015b48,DAT_00015b40 /* channel%d bst_code=%d old bst_code=%d */,
                    *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,uVar6,uVar7);
        if (uVar6 != *(ulong *)(*(int *)(param_1 + 0x160) + 0x9c)) {
          bVar1 = true;
          __debug_log(4,DAT_00015b44 /* basest_params_active */,DAT_00015b4c /* basest.c */,DAT_00015b54,DAT_00015b50 /* channel%d bst code changed! */,
                      *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,uVar8,uVar7);
          iVar3 = *(int *)(param_1 + 0x160);
          *(ulong *)(iVar3 + 0x9c) = uVar6;
          stop_timer(*(undefined4 *)(iVar3 + 4));
          stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 8));
          stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 0xc));
          stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 0x10));
          stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x160) + 0x14));
        }
      }
      else if (cVar5 == '\x01') {
        poll_mode_params_setting(*(undefined4 *)(param_1 + 0x160));
      }
    }
    if (*(int *)(param_1 + 0x18c) == 0) {
      bVar1 = false;
    }
    if (bVar1) {
      __debug_log(4,DAT_00015b44 /* basest_params_active */,DAT_00015b4c /* basest.c */,DAT_00015b5c,DAT_00015b58 /* channel%d bst code changing! */,
                  *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      basest_unlock(param_1,1);
      basest_list_get(param_1);
      basest_lock_fixed(param_1);
      return;
    }
  }
  return;
}


