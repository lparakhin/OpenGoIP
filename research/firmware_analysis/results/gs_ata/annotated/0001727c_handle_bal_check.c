/* 0001727c handle_bal_check */

void handle_bal_check(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  
  __debug_log(4,DAT_0001741c /* handle_bal_check */,DAT_00017418 /* callback.c */,DAT_00017420,param_2);
  iVar1 = atoi(param_2);
  pcVar2 = strchr(param_2,0x2c);
  if (pcVar2 != (char *)0x0) {
    pcVar3 = strchr(pcVar2 + 1,0x2c);
    if (pcVar3 != (char *)0x0) {
      *pcVar3 = '\0';
      pcVar4 = strchr(pcVar3 + 1,0x2c);
      if (pcVar4 != (char *)0x0) {
        *pcVar4 = '\0';
        pcVar5 = strchr(pcVar4 + 1,0x2c);
        if (pcVar5 != (char *)0x0) {
          *pcVar5 = '\0';
          pcVar6 = strchr(pcVar5 + 1,0x2c);
          if (pcVar6 != (char *)0x0) {
            *pcVar6 = '\0';
            pcVar7 = strchr(pcVar6 + 1,0x2c);
            if (pcVar7 != (char *)0x0) {
              *pcVar7 = '\0';
              pcVar8 = strchr(pcVar7 + 1,0x2c);
              if (pcVar8 != (char *)0x0) {
                *pcVar8 = '\0';
                pcVar9 = strchr(pcVar8 + 1,0x2c);
                if (pcVar9 != (char *)0x0) {
                  *pcVar9 = '\0';
                  iVar10 = *(int *)(param_1 + 0x5ac);
                  if (iVar1 == 1) {
                    smb_log(*(undefined4 *)(iVar10 + 0x10c),DAT_00017424 /* SMS */);
                    iVar1 = (**(code **)(iVar10 + 0x8f4))(iVar10,pcVar2 + 1,pcVar3 + 1,0,0);
                    if (iVar1 < 0) {
                      smb_log(param_1,DAT_00017428 /* BALCF */);
                      return;
                    }
                  }
                  else {
                    do_ussd_atcmd(iVar10,pcVar5 + 1,0xffffffff);
                  }
                  auto_sms_ussd_start(param_1,1,pcVar4 + 1,pcVar6 + 1,pcVar7 + 1,pcVar8 + 1,
                                      pcVar9 + 1);
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}


