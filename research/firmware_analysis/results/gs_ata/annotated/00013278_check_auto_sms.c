/* 00013278 check_auto_sms */

void check_auto_sms(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  char local_124 [160];
  char acStack_84 [32];
  char local_64 [64];
  
  iVar7 = 0;
  do {
    piVar6 = *(int **)(param_1 + iVar7 * 4 + 0x598);
    if (piVar6[1] != 0) {
      iVar5 = *piVar6;
      if ((iVar5 == 1) && (iVar1 = strcmp((char *)(piVar6 + 2),param_2), iVar1 == 0)) {
        iVar5 = get_bal(param_3,piVar6 + 0xf,piVar6 + 7);
        __debug_log(4,DAT_000134b8 /* check_auto_sms */,DAT_000134bc /* auto_sms_ussd.c */,0x61,DAT_000134b4 /* bal:%d */,iVar5);
        if (-1 < iVar5) {
          smb_log(param_1,DAT_000134c0 /* BALRS%d */,iVar5);
          stop_timer(piVar6[0x27]);
          piVar6[1] = 0;
        }
      }
      else if ((iVar5 == 2) && (iVar1 = strcmp((char *)(piVar6 + 2),param_2), iVar1 == 0)) {
        memset(local_64,0,0x40);
        get_num(param_3,piVar6 + 7,local_64);
        if (local_64[0] != '\0') {
          smb_log(param_1,DAT_000134c4 /* SIMNUM%s */,local_64);
          stop_timer(piVar6[0x27]);
          piVar6[1] = 0;
          sprintf(acStack_84,DAT_000134cc /* L%d_%s */,*(int *)(param_1 + 0x2ac) + 1,DAT_000134c8 /* GSM_NUMBER */);
          setsyscfg(acStack_84,local_64);
          syscfg_save();
        }
      }
      else if ((iVar5 == 3) &&
              (pcVar2 = strstr(param_3,(char *)(piVar6 + 7)), pcVar2 != (char *)0x0)) {
        memset(local_124,0,0xa0);
        iVar5 = 0;
        piVar4 = piVar6 + 0xf;
        if ((char)piVar6[0xf] != '\0') {
          do {
            piVar6 = (int *)((int)piVar4 + 1);
            if ((char)*piVar4 == '$') {
              sVar3 = strlen(local_124);
              sprintf(local_124 + sVar3,DAT_000134d0,param_2);
              sVar3 = strlen(param_2);
              iVar5 = iVar5 + sVar3;
            }
            else {
              local_124[iVar5] = (char)*piVar4;
              iVar5 = iVar5 + 1;
            }
            piVar4 = piVar6;
          } while (*(char *)piVar6 != '\0' && iVar5 < 0x9f);
        }
        iVar5 = *(int *)(param_1 + 0x5ac);
        smb_log(*(undefined4 *)(iVar5 + 0x10c),DAT_000134d4 /* SMS */);
        (**(code **)(iVar5 + 0x8f4))(iVar5,param_2,local_124,0,0);
      }
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 3);
  return;
}


