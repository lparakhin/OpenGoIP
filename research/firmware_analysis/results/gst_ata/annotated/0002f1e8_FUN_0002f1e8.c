/* 0002f1e8 FUN_0002f1e8 */

undefined4 FUN_0002f1e8(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  char acStack_b8 [128];
  char acStack_38 [36];
  
  uVar1 = FUN_000314f0(*(undefined4 *)(param_1 + 0x2ac));
  *(undefined4 *)(param_1 + 0x5f0) = 0;
  if (*(int *)(param_1 + 0x6d8) != 0) {
    sprintf(acStack_38,DAT_0002f5a4 /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2ac) + 1);
    snprintf(acStack_b8,0x80,DAT_0002f5a8 /* "%s:%s" */,DAT_0002f5ac /* "INCOMING" */,*(undefined4 *)(param_1 + 0x6d8));
    FUN_00054b2c(acStack_38,acStack_b8);
    FUN_00044b2c(param_1,DAT_0002f5ac /* "INCOMING" */,*(undefined4 *)(param_1 + 0x6d8));
    FUN_0003202c(param_1,DAT_0002f5b0 /* "call %s:%s" */,DAT_0002f5ac /* "INCOMING" */,*(undefined4 *)(param_1 + 0x6d8));
    FUN_00047fbc(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160));
    sprintf((char *)(param_1 + 0x2b4),*(char **)(param_1 + 0x6d8));
    FUN_00044c44(param_1,1,*(undefined4 *)(param_1 + 0x6d8));
  }
  *(undefined4 *)(param_1 + 0xfe4) = 1;
  if (*(int *)(param_1 + 0x2b0) == 0) {
    iVar7 = *(int *)(param_1 + 0x600);
    if (iVar7 == 2) {
      if ((*(int *)(param_1 + 0x5f8) == 0) &&
         (iVar7 = FUN_00031b38(param_1,*(undefined4 *)(param_1 + 0x6d8)), iVar7 == 0))
      goto LAB_0002f540;
    }
    else {
      if (iVar7 == 3) {
        if (*(int *)(param_1 + 0x5f8) != 0) goto LAB_0002f360;
        uVar2 = FUN_00031b38(param_1,*(undefined4 *)(param_1 + 0x6d8));
        uVar3 = 1 - uVar2;
        if (1 < uVar2) {
          uVar3 = 0;
        }
        if (uVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = uVar3 & 1;
        }
        if (uVar2 != 0) goto LAB_0002f4f8;
        if (uVar1 == 0) {
          uVar3 = uVar3 & 1;
        }
        else {
          uVar3 = 0;
        }
      }
      else {
        if ((iVar7 != 4) || (*(int *)(param_1 + 0x5f8) != 0)) goto LAB_0002f360;
        uVar3 = FUN_00031b38(param_1,*(undefined4 *)(param_1 + 0x6d8));
      }
      if (uVar3 != 0) goto LAB_0002f540;
    }
LAB_0002f360:
    FUN_000257b4(param_1,DAT_0002f5b4);
    FUN_00027f5c(param_1 + 0x114);
    FUN_000397fc(param_1,DAT_0002f5b8 /* "GSMAnswer" */,0);
    FUN_0004dd9c(param_1,DAT_0002f5c0 /* "FXO DIAL STATE" */,DAT_0002f5c4,DAT_0002f5c8,1,DAT_0002f5bc /* "NOTLoginIVR" */);
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x60c) != 0) {
    iVar7 = FUN_00039e70(**(undefined4 **)(*(int *)(param_1 + 0x60c) + 0x9a0),
                         *(undefined4 *)(param_1 + 0x6d8));
    if (iVar7 == -1) goto LAB_0002f540;
    if (iVar7 == 1) {
      return 0;
    }
  }
  FUN_000283ec(param_1);
  iVar7 = FUN_00031c28(param_1,param_1 + 0xee4);
  if (iVar7 != 0) {
    *(undefined4 *)(param_1 + 0x6c0) = 0;
    *(undefined4 *)(param_1 + 0xfe4) = 0;
    memset((char *)(param_1 + 0x1021),0,0x20);
    if (*(char **)(param_1 + 0x6d8) != (char *)0x0) {
      strcpy((char *)(param_1 + 0x1021),*(char **)(param_1 + 0x6d8));
    }
    FUN_00034abc(param_1 + 0x114,*(undefined4 *)(param_1 + 0x618),1);
    FUN_000397fc(param_1,DAT_0002f5cc /* "GSMReject" */,0);
    uVar8 = 4;
    uVar5 = DAT_0002f5d0 /* "PSTN CALLBACK STATE" */;
    uVar6 = DAT_0002f5d4;
    goto LAB_0002f588;
  }
  iVar7 = FUN_0002ef7c(param_1);
  if (iVar7 == 0) goto LAB_0002f540;
  iVar7 = *(int *)(param_1 + 0x600);
  uVar3 = uVar1;
  if (uVar1 != 0) {
    uVar3 = 1;
  }
  if (iVar7 == 1) {
    uVar2 = uVar3 & 1;
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 != 0) {
LAB_0002f4f8:
    uVar5 = FUN_0002818c(param_1);
    return uVar5;
  }
  if (iVar7 == 2) {
    if ((*(int *)(param_1 + 0x5f8) == 0) &&
       (iVar7 = FUN_00031b38(param_1,*(undefined4 *)(param_1 + 0x6d8)), iVar7 == 0))
    goto LAB_0002f540;
  }
  else if (iVar7 == 3) {
    if (*(int *)(param_1 + 0x5f8) == 0) {
      uVar4 = FUN_00031b38(param_1,*(undefined4 *)(param_1 + 0x6d8));
      uVar2 = 1 - uVar4;
      if (1 < uVar4) {
        uVar2 = 0;
      }
      if ((uVar2 & uVar3) != 0) goto LAB_0002f4f8;
      if (uVar1 == 0) {
        uVar2 = uVar2 & 1;
      }
      else {
        uVar2 = 0;
      }
LAB_0002f53c:
      if (uVar2 != 0) {
LAB_0002f540:
        uVar5 = FUN_00028b28(param_1);
        return uVar5;
      }
    }
  }
  else if ((iVar7 == 4) && (*(int *)(param_1 + 0x5f8) == 0)) {
    uVar2 = FUN_00031b38(param_1,*(undefined4 *)(param_1 + 0x6d8));
    goto LAB_0002f53c;
  }
  iVar7 = FUN_00025d00(param_1);
  if (iVar7 == 0) {
    FUN_000281e0(param_1);
    return 0;
  }
  if (iVar7 < 1) {
    FUN_0002dd10(param_1);
    return 0;
  }
  uVar8 = 0xc;
  uVar5 = DAT_0002f5d8 /* "FXO WAITING ANSWER STATE" */;
  uVar6 = DAT_0002f5dc;
LAB_0002f588:
  FUN_00027578(param_1,uVar5,uVar6,uVar8,1);
  return 0;
}


