/* 0001742c handle_sim_num_query */

void handle_sim_num_query(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  
  iVar2 = atoi(param_2);
  pcVar3 = strchr(param_2,0x2c);
  if (pcVar3 != (char *)0x0) {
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
            uVar1 = DAT_00017568;
            iVar8 = *(int *)(param_1 + 0x5ac);
            if (iVar2 == 1) {
              smb_log(*(undefined4 *)(iVar8 + 0x10c),DAT_0001756c /* SMS */);
              iVar2 = (**(code **)(iVar8 + 0x8f4))(iVar8,pcVar3 + 1,pcVar4 + 1,0,0);
              if (iVar2 < 0) {
                smb_log(param_1,DAT_00017570 /* SIMNUMCF */);
                return;
              }
            }
            else {
              *(undefined4 *)(iVar8 + 0x1b4) = 1;
              do_ussd_atcmd(iVar8,pcVar6 + 1,0xffffffff);
            }
            auto_sms_ussd_start(param_1,2,pcVar5 + 1,pcVar7 + 1,uVar1,pcVar7 + 1,uVar1);
          }
        }
      }
    }
  }
  return;
}


