/* 0001e294 handle_sim_inserted_checking */

void handle_sim_inserted_checking
               (undefined4 param_1,int param_2,int *param_3,char *param_4,int param_5)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  char acStack_74 [32];
  char acStack_54 [32];
  char acStack_34 [32];
  
  pcVar3 = acStack_74;
  pcVar1 = acStack_74;
  if (*(int *)(param_2 + 400) != 0) {
    *(undefined4 *)(param_2 + 400) = 0;
    return;
  }
  if (param_5 == 1) {
    pcVar1 = strchr(param_4,0x2c);
    if (pcVar1 == (char *)0x0) goto LAB_0001e484;
    iVar2 = atoi(pcVar1 + 1);
    iVar5 = 1;
    if (iVar2 == 1) {
LAB_0001e3dc:
      iVar2 = *(int *)(*param_3 + 0x2ac);
      pcVar3 = acStack_34;
LAB_0001e430:
      sprintf(pcVar3,DAT_0001e49c /* LINE%d_%s */,iVar2 + 1,DAT_0001e498 /* GSM_SIM */);
      uVar4 = DAT_0001e4a0 /* INSERTED */;
      pcVar1 = pcVar3;
LAB_0001e478:
      setsyscfg(pcVar1,uVar4);
      *(int *)(param_2 + 0x200) = iVar5;
      goto LAB_0001e484;
    }
    if (iVar2 != 0) goto LAB_0001e484;
LAB_0001e37c:
    iVar5 = *(int *)(*param_3 + 0x2ac);
    pcVar1 = acStack_54;
  }
  else {
    if (param_5 == 2) {
      iVar5 = strncmp(param_4 + 6,DAT_0001e494 /* READY */,5);
    }
    else {
      if (param_5 != 3) {
        if (param_5 != 4) {
          if (param_5 == 5) {
            pcVar3 = strchr(param_4,0x20);
            if (pcVar3 == (char *)0x0) goto LAB_0001e484;
            iVar5 = atoi(pcVar3 + 1);
            if (iVar5 == 1) goto LAB_0001e3dc;
            if (iVar5 != 0) goto LAB_0001e484;
            iVar2 = *(int *)(*param_3 + 0x2ac);
          }
          else {
            if (param_5 != 6) goto LAB_0001e484;
            iVar5 = atoi(param_4 + 6);
            if (iVar5 == 1) {
              iVar2 = *(int *)(*param_3 + 0x2ac);
              goto LAB_0001e430;
            }
            if (iVar5 != 0) goto LAB_0001e484;
            iVar2 = *(int *)(*param_3 + 0x2ac);
            pcVar1 = acStack_34;
          }
          sprintf(pcVar1,DAT_0001e49c /* LINE%d_%s */,iVar2 + 1,DAT_0001e498 /* GSM_SIM */);
          uVar4 = DAT_0001e4a4 /* NOT INSERTED */;
          goto LAB_0001e478;
        }
        goto LAB_0001e37c;
      }
      iVar5 = strncmp(param_4 + 7,DAT_0001e494 /* READY */,5);
    }
    if (iVar5 == 0) {
      sprintf(acStack_54,DAT_0001e49c /* LINE%d_%s */,*(int *)(*param_3 + 0x2ac) + 1,DAT_0001e498 /* GSM_SIM */);
      setsyscfg(acStack_54,DAT_0001e4a0 /* INSERTED */);
      *(undefined4 *)(param_2 + 0x200) = 1;
      goto LAB_0001e484;
    }
    iVar5 = *(int *)(*param_3 + 0x2ac);
    pcVar1 = acStack_34;
  }
  sprintf(pcVar1,DAT_0001e49c /* LINE%d_%s */,iVar5 + 1,DAT_0001e498 /* GSM_SIM */);
  setsyscfg(pcVar1,DAT_0001e4a4 /* NOT INSERTED */);
  *(undefined4 *)(param_2 + 0x200) = 0;
LAB_0001e484:
  send_channel_status(param_2);
  return;
}


