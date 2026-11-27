/* 0000c82c FUN_0000c82c */

undefined4
FUN_0000c82c(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  piVar1 = DAT_0000d03c;
  uVar6 = 0;
  uVar4 = *(undefined4 *)(param_1 + 4);
  if (param_3 != 0) {
    uVar6 = *(uint *)(param_3 + 0x2c) & 0xffff;
  }
  iVar5 = *(int *)(param_1 + 0x3c);
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 == 1) {
    FUN_0000c100(param_1,param_4);
    if (*piVar1 != 0 && param_3 != 0) {
      uVar4 = FUN_0001cd40();
      snprintf(DAT_0000d040,0x20,DAT_0000d044 /* "S%d_SLEEP_T" */,*(uint *)(param_3 + 0x2c) & 0xffff);
      FUN_00023748(DAT_0000d040,uVar4);
    }
    if (*piVar1 != 0 && param_3 != 0) {
      snprintf(DAT_0000d040,0x20,DAT_0000d048 /* "S%d_SLEEP_MSG" */,*(uint *)(param_3 + 0x2c) & 0xffff);
      FUN_00023748(DAT_0000d040,param_5);
    }
    if (*piVar1 != 0 && param_3 != 0) {
      snprintf(DAT_0000d040,0x20,DAT_0000d04c /* "S%d_GSM_R" */,*(uint *)(param_3 + 0x2c) & 0xffff);
      FUN_00023748(DAT_0000d040,DAT_0000d050);
    }
    if (uVar6 != 0) {
      snprintf(DAT_0000d040,0x20,DAT_0000d054 /* "S%d_STATUS" */,uVar6);
      FUN_00023748(DAT_0000d040,DAT_0000d058 /* "SLEEP" */);
    }
    if (*piVar1 != 0 && param_3 != 0) {
      snprintf(DAT_0000d040,0x20,DAT_0000d05c /* "S%d_B" */,*(uint *)(param_3 + 0x2c) & 0xffff);
      FUN_00023748(DAT_0000d040,DAT_0000d060);
    }
    FUN_00014bd0(param_1);
LAB_0000d030:
    uVar4 = 0;
  }
  else {
    if (param_2 == 2) {
      FUN_0000c758(iVar5,param_6);
      if (*piVar1 != 0 && param_3 != 0) {
        uVar2 = FUN_0001cd40();
        snprintf(DAT_0000d040,0x20,DAT_0000d044 /* "S%d_SLEEP_T" */,*(uint *)(param_3 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0000d040,uVar2);
      }
      if (*piVar1 != 0 && param_3 != 0) {
        snprintf(DAT_0000d040,0x20,DAT_0000d048 /* "S%d_SLEEP_MSG" */,*(uint *)(param_3 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0000d040,param_5);
      }
      if (*piVar1 != 0 && param_3 != 0) {
        uVar2 = FUN_0001cd40();
        snprintf(DAT_0000d040,0x20,DAT_0000d064 /* "S%d_DISABLE_T" */,*(uint *)(param_3 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0000d040,uVar2);
      }
      if (*piVar1 != 0 && param_3 != 0) {
        snprintf(DAT_0000d040,0x20,DAT_0000d068 /* "S%d_DISABLE_MSG" */,*(uint *)(param_3 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0000d040,param_5);
      }
      if (*piVar1 != 0 && param_3 != 0) {
        snprintf(DAT_0000d040,0x20,DAT_0000d04c /* "S%d_GSM_R" */,*(uint *)(param_3 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0000d040,DAT_0000d050);
      }
      if (*piVar1 != 0 && param_3 != 0) {
        snprintf(DAT_0000d040,0x20,DAT_0000d05c /* "S%d_B" */,*(uint *)(param_3 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0000d040,DAT_0000d060);
      }
      FUN_0000c27c(uVar4,param_3,param_1,1);
      *(undefined4 *)(iVar5 + 0xe4) = 0;
      if (uVar6 != 0) {
        snprintf(DAT_0000d040,0x20,DAT_0000d054 /* "S%d_STATUS" */,uVar6);
        FUN_00023748(DAT_0000d040,DAT_0000d06c /* "DISABLE" */);
      }
    }
    else {
      if (param_2 != 3) {
        if (param_2 == 4) {
          if (param_3 != 0) {
            FUN_0000c758(iVar5,param_6);
            if (*DAT_0000d03c != 0) {
              snprintf(DAT_0000d040,0x20,DAT_0000d04c /* "S%d_GSM_R" */,*(uint *)(param_3 + 0x2c) & 0xffff);
              FUN_00023748(DAT_0000d040,DAT_0000d050);
            }
            FUN_0000c2e8(iVar5,param_3,param_4,*(undefined4 *)(param_3 + 0x54),1);
          }
        }
        else if (param_2 == 5) {
          FUN_000161e8(param_4,*(undefined4 *)(param_1 + 0x40));
        }
        else if (param_2 == 6) {
          if (*DAT_0000d03c != 0 && param_3 != 0) {
            uVar4 = FUN_0001cd40(param_1);
            snprintf(DAT_0000d040,0x20,DAT_0000d070 /* "S%d_WARNING_T" */,*(uint *)(param_3 + 0x2c) & 0xffff);
            FUN_00023748(DAT_0000d040,uVar4);
          }
          if (*piVar1 != 0 && param_3 != 0) {
            snprintf(DAT_0000d040,0x20,DAT_0000d074 /* "S%d_WARNING_MSG" */,*(uint *)(param_3 + 0x2c) & 0xffff);
            FUN_00023748(DAT_0000d040,param_5);
          }
          if (uVar6 != 0) {
            snprintf(DAT_0000d040,0x20,DAT_0000d054 /* "S%d_STATUS" */,uVar6);
            FUN_00023748(DAT_0000d040,DAT_0000d078 /* "WARNING" */);
          }
        }
        else if (param_2 == 7) {
          iVar3 = param_1;
          if (*DAT_0000d03c != 0 && param_3 != 0) {
            uVar2 = FUN_0001cd40(param_1);
            snprintf(DAT_0000d040,0x20,DAT_0000d044 /* "S%d_SLEEP_T" */,*(uint *)(param_3 + 0x2c) & 0xffff);
            iVar3 = FUN_00023748(DAT_0000d040,uVar2);
          }
          if (*piVar1 != 0 && param_3 != 0) {
            snprintf(DAT_0000d040,0x20,DAT_0000d048 /* "S%d_SLEEP_MSG" */,*(uint *)(param_3 + 0x2c) & 0xffff);
            iVar3 = FUN_00023748(DAT_0000d040,param_5);
          }
          if (*piVar1 != 0 && param_3 != 0) {
            uVar2 = FUN_0001cd40(iVar3);
            snprintf(DAT_0000d040,0x20,DAT_0000d064 /* "S%d_DISABLE_T" */,*(uint *)(param_3 + 0x2c) & 0xffff);
            FUN_00023748(DAT_0000d040,uVar2);
          }
          if (*piVar1 != 0 && param_3 != 0) {
            snprintf(DAT_0000d040,0x20,DAT_0000d068 /* "S%d_DISABLE_MSG" */,*(uint *)(param_3 + 0x2c) & 0xffff);
            FUN_00023748(DAT_0000d040,param_5);
          }
          if (*piVar1 != 0 && param_3 != 0) {
            snprintf(DAT_0000d040,0x20,DAT_0000d04c /* "S%d_GSM_R" */,*(uint *)(param_3 + 0x2c) & 0xffff);
            FUN_00023748(DAT_0000d040,DAT_0000d050);
          }
          if (*piVar1 != 0 && param_3 != 0) {
            snprintf(DAT_0000d040,0x20,DAT_0000d05c /* "S%d_B" */,*(uint *)(param_3 + 0x2c) & 0xffff);
            FUN_00023748(DAT_0000d040,DAT_0000d060);
          }
          FUN_0000c27c(uVar4,param_3,param_1,0);
          if (uVar6 != 0) {
            snprintf(DAT_0000d040,0x20,DAT_0000d054 /* "S%d_STATUS" */,uVar6);
            FUN_00023748(DAT_0000d040,DAT_0000d06c /* "DISABLE" */);
          }
          if (param_3 != 0) {
            FUN_0000c758(iVar5,param_6);
            FUN_0000c2e8(iVar5,param_3,param_4,*(undefined4 *)(param_3 + 0x54),0);
          }
          goto LAB_0000d020;
        }
        goto LAB_0000d030;
      }
      iVar5 = param_1;
      if (*DAT_0000d03c != 0 && param_3 != 0) {
        uVar2 = FUN_0001cd40(param_1);
        snprintf(DAT_0000d040,0x20,DAT_0000d044 /* "S%d_SLEEP_T" */,*(uint *)(param_3 + 0x2c) & 0xffff);
        iVar5 = FUN_00023748(DAT_0000d040,uVar2);
      }
      if (*piVar1 != 0 && param_3 != 0) {
        snprintf(DAT_0000d040,0x20,DAT_0000d048 /* "S%d_SLEEP_MSG" */,*(uint *)(param_3 + 0x2c) & 0xffff);
        iVar5 = FUN_00023748(DAT_0000d040,param_5);
      }
      if (*piVar1 != 0 && param_3 != 0) {
        uVar2 = FUN_0001cd40(iVar5);
        snprintf(DAT_0000d040,0x20,DAT_0000d064 /* "S%d_DISABLE_T" */,*(uint *)(param_3 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0000d040,uVar2);
      }
      if (*piVar1 != 0 && param_3 != 0) {
        snprintf(DAT_0000d040,0x20,DAT_0000d068 /* "S%d_DISABLE_MSG" */,*(uint *)(param_3 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0000d040,param_5);
      }
      if (*piVar1 != 0 && param_3 != 0) {
        snprintf(DAT_0000d040,0x20,DAT_0000d04c /* "S%d_GSM_R" */,*(uint *)(param_3 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0000d040,DAT_0000d050);
      }
      if (*piVar1 != 0 && param_3 != 0) {
        snprintf(DAT_0000d040,0x20,DAT_0000d05c /* "S%d_B" */,*(uint *)(param_3 + 0x2c) & 0xffff);
        FUN_00023748(DAT_0000d040,DAT_0000d060);
      }
      FUN_0000c27c(uVar4,param_3,param_1,0);
      if (uVar6 != 0) {
        snprintf(DAT_0000d040,0x20,DAT_0000d054 /* "S%d_STATUS" */,uVar6);
        FUN_00023748(DAT_0000d040,DAT_0000d06c /* "DISABLE" */);
      }
LAB_0000d020:
      FUN_00014bd0(param_1);
    }
    uVar4 = 1;
  }
  return uVar4;
}


