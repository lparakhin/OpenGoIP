/* 0003bb84 FUN_0003bb84 */

void FUN_0003bb84(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char acStack_118 [112];
  undefined4 local_a8;
  int local_a4;
  undefined4 local_a0;
  char *local_9c;
  char acStack_98 [64];
  char acStack_58 [32];
  char acStack_38 [24];
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  if (param_1 == 0) {
    return;
  }
  local_18 = param_1;
  local_14 = param_2;
  if ((((*(int *)(param_1 + 4) == 3) && (iVar4 = FUN_0003a890(param_1,DAT_0003bcc4 /* "H_NET_PERIOD" */), iVar4 != 1)) ||
      ((*(int *)(param_1 + 4) == 1 && (iVar4 = FUN_0003a0f0(param_1,DAT_0003bcc8 /* "H_DIAL_PERIOD" */), iVar4 != 1)))) ||
     ((*(int *)(param_1 + 4) == 2 && (iVar4 = FUN_0003a0f0(param_1,DAT_0003bccc /* "H_SMS_PERIOD" */), iVar4 != 1)))) {
    FUN_0003aa98(param_1,0xffffffff);
    return;
  }
  if (*DAT_0003bcd0 != 0) {
    local_18 = DAT_0003bcd4 /* "[human line%d type%d] %s" */;
    local_14 = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1;
    FUN_000520dc(0,DAT_0003bcd8 /* "human_start" */,DAT_0003bcdc /* "human.c" */,DAT_0003bce4);
  }
  FUN_00039890(*(undefined4 *)(param_1 + 4),DAT_0003bce8 /* "[L%d]%s" */,
               *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,DAT_0003bce0 /* "plan start" */);
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 != 1) {
    if (iVar4 == 2) {
      if (param_1 != 0) {
        iVar4 = *(int *)(param_1 + 0x40);
        if (*(char *)(iVar4 + 0x284) == '\0') {
          FUN_0003aa98(param_1,0xffffffff);
        }
        else {
          *(undefined4 *)(param_1 + 0x20) = 1;
          if (*(int *)(iVar4 + 0x1ac) == 1) {
            iVar3 = FUN_00039c88(*(undefined4 *)(iVar4 + 0x10c));
            if (iVar3 != 0) {
              memset(acStack_118,0,0x100);
              sprintf(acStack_118,DAT_0003bb68 /* "send sms from line%d" */,*(int *)(iVar3 + 0x2ac) + 1);
              if (*DAT_0003bb4c != 0) {
                FUN_000520dc(0,DAT_0003bb54 /* "human_sms_start" */,DAT_0003bb58 /* "human.c" */,DAT_0003bb6c,DAT_0003bb50 /* "[human line%d type%d] %s" */,
                             *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,
                             *(undefined4 *)(param_1 + 4),acStack_118);
              }
              FUN_00039890(*(undefined4 *)(param_1 + 4),DAT_0003bb60 /* "[L%d]%s" */,
                           *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,
                           acStack_118);
              memset(acStack_118,0,0x100);
              uVar2 = FUN_00039ae4(DAT_0003bb74 /* "H_SMS_MSG" */,DAT_0003bb70);
              snprintf(acStack_118,0xff,DAT_0003bb78,uVar2);
              uVar2 = DAT_0003bb7c /* "SMS" */;
              *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar3 + 0x60c);
              iVar3 = *(int *)(iVar3 + 0x60c);
              FUN_0003202c(*(undefined4 *)(iVar3 + 0x10c),uVar2);
              (**(code **)(iVar3 + 0x980))(iVar3,iVar4 + 0x284,acStack_118,0,0);
              *(undefined4 *)(param_1 + 0x20) = 3;
            }
            *(undefined4 *)(*(int *)(param_1 + 0x34) + 8) = DAT_0003bb80;
            thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x34));
            uVar2 = *(undefined4 *)(param_1 + 0x34);
          }
          else {
            if (*DAT_0003bb4c != 0) {
              FUN_000520dc(0,DAT_0003bb54 /* "human_sms_start" */,DAT_0003bb58 /* "human.c" */,0x128,DAT_0003bb50 /* "[human line%d type%d] %s" */,
                           *(int *)(*(int *)(iVar4 + 0x10c) + 0x2ac) + 1,
                           *(undefined4 *)(param_1 + 4),DAT_0003bb5c /* "not login" */);
            }
            FUN_00039890(*(undefined4 *)(param_1 + 4),DAT_0003bb60 /* "[L%d]%s" */,
                         *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,
                         DAT_0003bb5c /* "not login" */);
            **(undefined4 **)(param_1 + 0x38) = DAT_0003bb64;
            thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x38));
            uVar2 = *(undefined4 *)(param_1 + 0x38);
          }
          FUN_00055218(uVar2,1);
        }
      }
      return;
    }
    if (iVar4 != 3) {
      return;
    }
    if (param_1 == 0) {
      return;
    }
    if (*(int *)(*(int *)(param_1 + 0x40) + 0x1ac) == 1) {
      iVar4 = FUN_00039a74(DAT_0003b390 /* "H_NET_CC_MIN" */,DAT_0003b394 /* "H_NET_CC_MAX" */,1,1);
      if (iVar4 < 1) {
        iVar4 = 1;
      }
      *(int *)(param_1 + 0x24) = iVar4;
      *(undefined4 *)(param_1 + 0x20) = 1;
      if (*(int *)(*(int *)(param_1 + 0x40) + 0x1ac) == 1) {
        FUN_0003abc8(param_1);
        return;
      }
      if (*DAT_0003b370 != 0) {
        local_20 = DAT_0003b374 /* "[human line%d type%d] %s" */;
        local_1c = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1;
        local_18 = *(int *)(param_1 + 4);
        local_14 = DAT_0003b398 /* "Logout!" */;
        FUN_000520dc(0,DAT_0003b378 /* "human_net_start" */,DAT_0003b37c /* "human.c" */,0x27c);
      }
      FUN_00039890(*(undefined4 *)(param_1 + 4),DAT_0003b388 /* "[L%d]%s" */,
                   *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,DAT_0003b398 /* "Logout!" */);
      FUN_0003aa98(param_1,0xffffffff);
      return;
    }
    if (*DAT_0003b370 != 0) {
      local_20 = DAT_0003b374 /* "[human line%d type%d] %s" */;
      local_1c = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1;
      local_18 = *(int *)(param_1 + 4);
      local_14 = DAT_0003b380 /* "not login" */;
      FUN_000520dc(0,DAT_0003b378 /* "human_net_start" */,DAT_0003b37c /* "human.c" */,DAT_0003b384);
    }
    FUN_00039890(*(undefined4 *)(param_1 + 4),DAT_0003b388 /* "[L%d]%s" */,
                 *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,DAT_0003b380 /* "not login" */);
    **(undefined4 **)(param_1 + 0x38) = DAT_0003b38c;
    thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x38));
    FUN_00055218(*(undefined4 *)(param_1 + 0x38),1);
    return;
  }
  if (param_1 == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x40);
  if (*(char *)(iVar4 + 0x284) == '\0') {
    if (*DAT_0003b7c4 != 0) {
      local_a8 = DAT_0003b7c8 /* "[human line%d type%d] %s" */;
      local_a4 = *(int *)(*(int *)(iVar4 + 0x10c) + 0x2ac) + 1;
      local_a0 = *(undefined4 *)(param_1 + 4);
      local_9c = DAT_0003b7d4 /* "no number" */;
      FUN_000520dc(0,DAT_0003b7cc /* "human_dial_start" */,DAT_0003b7d0 /* "human.c" */,DAT_0003b7d8);
    }
    FUN_00039890(*(undefined4 *)(param_1 + 4),DAT_0003b7dc /* "[L%d]%s" */,
                 *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,DAT_0003b7d4 /* "no number" */);
    FUN_0003aa98(param_1,0xffffffff);
    return;
  }
  if (*DAT_0003b7c4 != 0) {
    local_a8 = DAT_0003b7c8 /* "[human line%d type%d] %s" */;
    local_a4 = *(int *)(*(int *)(iVar4 + 0x10c) + 0x2ac) + 1;
    local_a0 = *(undefined4 *)(param_1 + 4);
    local_9c = DAT_0003b7e0 /* "dial start" */;
    FUN_000520dc(0,DAT_0003b7cc /* "human_dial_start" */,DAT_0003b7d0 /* "human.c" */,DAT_0003b7e4);
  }
  FUN_00039890(*(undefined4 *)(param_1 + 4),DAT_0003b7dc /* "[L%d]%s" */,
               *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,DAT_0003b7e0 /* "dial start" */);
  iVar4 = *(int *)(*(int *)(param_1 + 0x40) + 0x10c);
  if (*(int *)(iVar4 + 0x6c0) == 1) {
    if (*DAT_0003b7c4 != 0) {
      local_a8 = DAT_0003b7c8 /* "[human line%d type%d] %s" */;
      local_a4 = *(int *)(iVar4 + 0x2ac) + 1;
      local_a0 = *(undefined4 *)(param_1 + 4);
      local_9c = DAT_0003b7e8 /* "busy" */;
      FUN_000520dc(0,DAT_0003b7cc /* "human_dial_start" */,DAT_0003b7d0 /* "human.c" */,DAT_0003b7ec);
    }
    uVar2 = *(undefined4 *)(param_1 + 4);
    iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac);
    pcVar5 = DAT_0003b7e8 /* "busy" */;
  }
  else {
    if (*(int *)(*(int *)(param_1 + 0x40) + 0x1ac) == 1) {
      FUN_000310d4(iVar4,DAT_0003b7fc /* "HWINDISABLE" */,0xb);
      local_a8 = DAT_0003b800;
      snprintf(acStack_58,0x20,DAT_0003b804 /* "%s %d" */,DAT_0003b808 /* "human_dial_start" */);
      sprintf(acStack_38,DAT_0003b80c /* "LINE%d_HWDIS" */,
              *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1);
      FUN_00054b2c(acStack_38,acStack_58);
      piVar1 = DAT_0003b7c4;
      iVar4 = FUN_00039c88(*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x10c));
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 + 0x20) = 2;
        *(undefined4 *)(*(int *)(param_1 + 0x34) + 8) = DAT_0003b7f4;
        **(undefined4 **)(param_1 + 0x34) = DAT_0003b7f8;
        thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x34));
        FUN_00055218(*(undefined4 *)(param_1 + 0x34),1);
        if (*piVar1 != 0) {
          local_a8 = DAT_0003b7c8 /* "[human line%d type%d] %s" */;
          local_a4 = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1;
          local_a0 = *(undefined4 *)(param_1 + 4);
          local_9c = DAT_0003b814 /* "not find free line, wait again." */;
          FUN_000520dc(0,DAT_0003b7cc /* "human_dial_start" */,DAT_0003b7d0 /* "human.c" */,DAT_0003b818);
        }
        FUN_00039890(*(undefined4 *)(param_1 + 4),DAT_0003b7dc /* "[L%d]%s" */,
                     *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,DAT_0003b814 /* "not find free line, wait again." */);
        return;
      }
      memset(acStack_98,0,0x40);
      sprintf(acStack_98,DAT_0003b810 /* "dial from line%d" */,*(int *)(iVar4 + 0x2ac) + 1);
      if (*piVar1 != 0) {
        local_a8 = DAT_0003b7c8 /* "[human line%d type%d] %s" */;
        local_a4 = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1;
        local_a0 = *(undefined4 *)(param_1 + 4);
        local_9c = acStack_98;
        FUN_000520dc(0,DAT_0003b7cc /* "human_dial_start" */,DAT_0003b7d0 /* "human.c" */,0x1b4);
      }
      FUN_00039890(*(undefined4 *)(param_1 + 4),DAT_0003b7dc /* "[L%d]%s" */,
                   *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,acStack_98);
      FUN_0003a074(iVar4,*(int *)(param_1 + 0x40) + 0x284);
      *(undefined4 *)(param_1 + 0x20) = 3;
      uVar2 = DAT_0003b7f4;
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(iVar4 + 0x60c);
      *(undefined4 *)(param_1 + 0x48) = 0;
      *(undefined4 *)(*(int *)(param_1 + 0x34) + 8) = uVar2;
      **(undefined4 **)(param_1 + 0x34) = DAT_0003b7f8;
      thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x34));
      uVar2 = *(undefined4 *)(param_1 + 0x34);
      goto LAB_0003b714;
    }
    if (*DAT_0003b7c4 != 0) {
      local_a8 = DAT_0003b7c8 /* "[human line%d type%d] %s" */;
      local_a4 = *(int *)(iVar4 + 0x2ac) + 1;
      local_a0 = *(undefined4 *)(param_1 + 4);
      local_9c = DAT_0003b7f0 /* "not login" */;
      FUN_000520dc(0,DAT_0003b7cc /* "human_dial_start" */,DAT_0003b7d0 /* "human.c" */,0x1a4);
    }
    uVar2 = *(undefined4 *)(param_1 + 4);
    iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac);
    pcVar5 = DAT_0003b7f0 /* "not login" */;
  }
  FUN_00039890(uVar2,DAT_0003b7dc /* "[L%d]%s" */,iVar4 + 1,pcVar5);
  uVar2 = DAT_0003b7f4;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(*(int *)(param_1 + 0x34) + 8) = uVar2;
  **(undefined4 **)(param_1 + 0x34) = DAT_0003b7f8;
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x34));
  uVar2 = *(undefined4 *)(param_1 + 0x34);
LAB_0003b714:
  FUN_00055218(uVar2,1);
  return;
}


