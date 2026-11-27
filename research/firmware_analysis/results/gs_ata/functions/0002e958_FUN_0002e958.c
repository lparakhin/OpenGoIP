/* 0002e958 FUN_0002e958 */

void FUN_0002e958(int param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 0x5ac);
  pcVar1 = (char *)get_syscfg(DAT_0002eb04,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    uVar5 = DAT_0002eb0c;
    uVar4 = DAT_0002eb08;
    if (iVar3 == 2) {
      *(undefined1 *)(iVar6 + 0x231) = 1;
    }
    else {
      if (iVar3 == 3) {
        *(undefined1 *)(iVar6 + 0x231) = 1;
        _ata_load_state(param_1,DAT_0002eb08,DAT_0002eb0c,0xffffffff,1,0);
        gsm_push_command(iVar6,DAT_0002eb10,2000);
        gsm_push_command(iVar6,DAT_0002eb10,0xffffffff);
        return;
      }
      pcVar1 = (char *)get_syscfg(DAT_0002eb14,*(int *)(param_1 + 0x2ac) + 1);
      if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
        *(undefined1 *)(iVar6 + 0x231) = 1;
        return;
      }
      if ((param_3 != (char *)0x0) && (sVar2 = strlen(param_3), sVar2 != 0)) {
        if (*(void **)(param_1 + 0x674) != (void *)0x0) {
          free(*(void **)(param_1 + 0x674));
        }
        pcVar1 = strdup(param_3);
        *(char **)(param_1 + 0x674) = pcVar1;
      }
      __debug_log(4,DAT_0002eb20,DAT_0002eb24,DAT_0002eb1c,DAT_0002eb18,
                  *(int *)(param_1 + 0x2ac) + 1);
      uVar4 = DAT_0002eb10;
      *(undefined1 *)(iVar6 + 0x231) = 1;
      *(undefined4 *)(iVar6 + 0x234) = 0;
      gsm_push_command(iVar6,uVar4,0xffffffff);
      unix_write(param_1,DAT_0002eb28,2);
      fxo_mode_predefined_dial(param_1);
      uVar4 = DAT_0002eb2c;
      uVar5 = DAT_0002eb30;
    }
    _ata_load_state(param_1,uVar4,uVar5,0xffffffff,1,0);
  }
  return;
}


