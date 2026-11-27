/* 000134d8 check_auto_ussd */

void check_auto_ussd(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char acStack_7c [32];
  char local_5c [64];
  
  iVar3 = 0;
  do {
    piVar2 = *(int **)(param_1 + iVar3 * 4 + 0x598);
    if (*piVar2 == 1) {
      iVar1 = get_bal(param_2,piVar2 + 0x1f,piVar2 + 0x17);
      if (-1 < iVar1) {
        smb_log(param_1,DAT_000135f4);
        stop_timer(piVar2[0x27]);
        piVar2[1] = 0;
      }
    }
    else if (*piVar2 == 2) {
      memset(local_5c,0,0x40);
      get_num(param_2,piVar2 + 0x17,local_5c);
      if (local_5c[0] != '\0') {
        __debug_log(4,DAT_000135f8,DAT_000135fc,0x98,DAT_00013600,local_5c);
        smb_log(param_1,DAT_00013604,local_5c);
        stop_timer(piVar2[0x27]);
        piVar2[1] = 0;
        sprintf(acStack_7c,DAT_0001360c,*(int *)(param_1 + 0x2ac) + 1,DAT_00013608);
        setsyscfg(acStack_7c,local_5c);
        syscfg_save();
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 3);
  return;
}


