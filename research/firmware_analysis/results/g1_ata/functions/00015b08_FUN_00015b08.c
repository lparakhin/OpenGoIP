/* 00015b08 FUN_00015b08 */

void FUN_00015b08(undefined4 param_1,int param_2,int *param_3,char *param_4,int param_5)

{
  char *pcVar1;
  int iVar2;
  int extraout_r2;
  int iVar3;
  int extraout_r2_00;
  undefined4 uVar4;
  int *piVar5;
  bool bVar6;
  int aiStack_74 [8];
  int aiStack_54 [8];
  int local_34 [8];
  
  piVar5 = aiStack_74;
  if (param_5 == 1) {
    pcVar1 = strchr(param_4,0x2c);
    if (pcVar1 == (char *)0x0) goto LAB_00015e14;
    iVar2 = atoi(pcVar1 + 1);
    if (iVar2 == 1) {
      sprintf((char *)local_34,DAT_00015e24,*(int *)(*param_3 + 0x2a4) + 1,DAT_00015e28);
      FUN_00040f18(local_34,DAT_00015e2c);
      *(undefined4 *)(param_2 + 0x238) = 1;
      goto LAB_00015e14;
    }
    bVar6 = iVar2 == 0;
    iVar3 = extraout_r2;
    if (bVar6) {
      iVar3 = *(int *)(*param_3 + 0x2a4);
      param_3 = aiStack_54;
    }
LAB_00015d8c:
    if (!bVar6) goto LAB_00015e14;
LAB_00015df4:
    sprintf((char *)param_3,DAT_00015e24,iVar3 + 1,DAT_00015e28);
    uVar4 = DAT_00015e4c;
    piVar5 = param_3;
  }
  else {
    if (param_5 == 2) {
      iVar2 = strncmp(param_4 + 6,DAT_00015e30,5);
      if (iVar2 == 0) {
        sprintf((char *)aiStack_54,DAT_00015e24,*(int *)(*param_3 + 0x2a4) + 1,DAT_00015e28);
        FUN_00040f18(aiStack_54,DAT_00015e2c);
        uVar4 = 1;
      }
      else {
        iVar2 = *(int *)(*param_3 + 0x2a4);
        piVar5 = local_34;
LAB_00015d18:
        sprintf((char *)piVar5,DAT_00015e24,iVar2 + 1,DAT_00015e28);
        FUN_00040f18(piVar5,DAT_00015e4c);
        uVar4 = 0;
      }
      *(undefined4 *)(param_2 + 0x238) = uVar4;
      goto LAB_00015e14;
    }
    if (param_5 == 3) {
      iVar2 = strncmp(param_4 + 7,DAT_00015e30,5);
      if (iVar2 == 0) {
        sprintf((char *)aiStack_54,DAT_00015e24,*(int *)(*param_3 + 0x2a4) + 1,DAT_00015e28);
        FUN_00040f18(aiStack_54,DAT_00015e2c);
        *(undefined4 *)(param_2 + 0x238) = 1;
        FUN_00009d30(param_2,DAT_00015e34,0xffffffff);
        uVar4 = DAT_00015e3c;
        if ((*DAT_00015e38 == 0) && (uVar4 = DAT_00015e48, *DAT_00015e40 != 0)) {
          uVar4 = DAT_00015e44;
        }
        FUN_00009d30(param_2,uVar4,0xffffffff);
      }
      else {
        sprintf((char *)local_34,DAT_00015e24,*(int *)(*param_3 + 0x2a4) + 1,DAT_00015e28);
        FUN_00040f18(local_34,DAT_00015e4c);
        iVar2 = *DAT_00015e40;
        *(undefined4 *)(param_2 + 0x238) = 0;
        if ((iVar2 != 0) && (0 < *(int *)(param_2 + 0x1a4))) {
          FUN_00009d30(param_2,DAT_00015e50,0xffffffff);
          *(undefined4 *)(param_2 + 0x1a4) = 0xffffffff;
        }
      }
      goto LAB_00015e14;
    }
    if (param_5 == 4) {
      iVar2 = *(int *)(*param_3 + 0x2a4);
      piVar5 = aiStack_54;
      goto LAB_00015d18;
    }
    if (param_5 == 5) {
      pcVar1 = strchr(param_4,0x20);
      if (pcVar1 == (char *)0x0) goto LAB_00015e14;
      iVar2 = atoi(pcVar1 + 1);
      if (iVar2 != 1) {
        bVar6 = iVar2 == 0;
        iVar3 = extraout_r2_00;
        if (bVar6) {
          iVar3 = *(int *)(*param_3 + 0x2a4);
          param_3 = aiStack_74;
        }
        goto LAB_00015d8c;
      }
      iVar3 = *(int *)(*param_3 + 0x2a4);
      piVar5 = local_34;
    }
    else {
      if (param_5 != 6) goto LAB_00015e14;
      iVar2 = atoi(param_4 + 6);
      if (iVar2 != 1) {
        if (iVar2 != 0) goto LAB_00015e14;
        iVar3 = *(int *)(*param_3 + 0x2a4);
        param_3 = local_34;
        goto LAB_00015df4;
      }
      iVar3 = *(int *)(*param_3 + 0x2a4);
    }
    sprintf((char *)piVar5,DAT_00015e24,iVar3 + 1,DAT_00015e28);
    uVar4 = DAT_00015e2c;
  }
  FUN_00040f18(piVar5,uVar4);
  *(int *)(param_2 + 0x238) = iVar2;
LAB_00015e14:
  FUN_00034f70(param_2);
  return;
}


