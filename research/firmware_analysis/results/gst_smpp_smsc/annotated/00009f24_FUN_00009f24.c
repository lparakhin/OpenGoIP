/* 00009f24 FUN_00009f24 */

void FUN_00009f24(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  size_t sVar5;
  undefined4 uVar6;
  long lVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  uint uVar9;
  char *pcVar10;
  char *pcVar11;
  char *__s;
  
  iVar1 = FUN_00010c20(param_1[4]);
  FUN_0000cffc(0,DAT_0000a358 /* "handle_smpp_msg" */,DAT_0000a35c /* "smpp_api.c" */,DAT_0000a360,DAT_0000a354 /* "len:%u" */,iVar1);
  uVar2 = FUN_00010c20(param_1[5]);
  uVar3 = FUN_00010c20(param_1[6]);
  uVar4 = FUN_00010c20(param_1[7]);
  __s = (char *)(param_1 + 8);
  uVar8 = uVar4;
  FUN_0000cffc(0,DAT_0000a358 /* "handle_smpp_msg" */,DAT_0000a35c /* "smpp_api.c" */,0x130,DAT_0000a364 /* "cmd_id:%x, status:%x, s_no:%x" */,uVar2,uVar3,uVar4);
  uVar6 = DAT_0000a368 /* "(%d)" */;
  for (uVar9 = 0; uVar9 < iVar1 - 0x10U; uVar9 = uVar9 + 1) {
    FUN_0000cffc(0,DAT_0000a358 /* "handle_smpp_msg" */,DAT_0000a35c /* "smpp_api.c" */,0x134,uVar6,__s[uVar9],uVar3,uVar8);
  }
  if (uVar2 == 4) {
    FUN_0000cffc(0,DAT_0000a358 /* "handle_smpp_msg" */,DAT_0000a35c /* "smpp_api.c" */,DAT_0000a378,DAT_0000a374,param_1[1],uVar3,uVar8);
    if (param_1[1] == 2 || param_1[1] == 9) {
      *(int *)(param_1[2] + 0x20) = *(int *)(param_1[2] + 0x20) + 1;
      lVar7 = random();
      FUN_00010bf0(lVar7,DAT_0000a37c);
      iVar1 = FUN_00009c60(param_1,__s,iVar1 - 0x10U,extraout_r1,uVar4);
      if (iVar1 == 0) {
        return;
      }
      if (iVar1 == -1) {
        __s = (char *)0x0;
        pcVar10 = (char *)0x0;
        uVar6 = *param_1;
        uVar8 = 0x80000004;
        uVar3 = 0x14;
      }
      else {
        if (iVar1 != -2) {
          return;
        }
        uVar6 = *param_1;
        __s = (char *)0x0;
        pcVar10 = (char *)0x0;
        uVar8 = 0x80000004;
        uVar3 = 0x45;
      }
    }
    else {
      __s = (char *)0x0;
      pcVar10 = (char *)0x0;
      uVar6 = *param_1;
      uVar8 = 0x80000004;
      uVar3 = 0xd;
    }
    goto LAB_0000a314;
  }
  if (uVar2 < 5) {
    if (uVar2 == 1) {
      sVar5 = strlen(__s);
      pcVar10 = __s + sVar5 + 1;
      sVar5 = strlen(pcVar10);
      pcVar11 = pcVar10 + sVar5 + 1;
      sVar5 = strlen(pcVar11);
      iVar1 = atoi(pcVar11 + sVar5 + 1);
      FUN_0000cffc(0,DAT_0000a358 /* "handle_smpp_msg" */,DAT_0000a35c /* "smpp_api.c" */,0x144,DAT_0000a36c /* "%s %s %s %d" */,__s,pcVar10,pcVar11,iVar1);
      iVar1 = FUN_00009e80(param_1[3],__s,pcVar10);
      param_1[3] = iVar1;
      if (iVar1 == 0) {
        uVar8 = 0x80000001;
        uVar6 = *param_1;
        goto LAB_0000a23c;
      }
      param_1[1] = 1;
      sVar5 = strlen(__s);
      pcVar10 = (char *)(sVar5 + 1);
      uVar6 = *param_1;
      uVar8 = 0x80000001;
    }
    else {
      if (uVar2 != 2) {
        return;
      }
      sVar5 = strlen(__s);
      pcVar10 = __s + sVar5 + 1;
      sVar5 = strlen(pcVar10);
      pcVar11 = pcVar10 + sVar5 + 1;
      sVar5 = strlen(pcVar11);
      iVar1 = atoi(pcVar11 + sVar5 + 1);
      FUN_0000cffc(0,DAT_0000a358 /* "handle_smpp_msg" */,DAT_0000a35c /* "smpp_api.c" */,DAT_0000a370,DAT_0000a36c /* "%s %s %s %d" */,__s,pcVar10,pcVar11,iVar1);
      iVar1 = FUN_00009e80(param_1[3],__s,pcVar10);
      param_1[3] = iVar1;
      if (iVar1 == 0) {
        uVar8 = 0x80000002;
        uVar6 = *param_1;
LAB_0000a23c:
        __s = (char *)0x0;
        uVar3 = 0xe;
        pcVar10 = __s;
        goto LAB_0000a314;
      }
      param_1[1] = 2;
      sVar5 = strlen(__s);
      pcVar10 = (char *)(sVar5 + 1);
      uVar6 = *param_1;
      uVar8 = 0x80000002;
    }
  }
  else {
    if (uVar2 != 9) {
      if (uVar2 != 0x15) {
        if (uVar2 != 6) {
          return;
        }
        FUN_000095d0(*param_1,0x80000006,0,uVar4,0,0);
        FUN_000096e0(param_1);
        return;
      }
      uVar3 = 0;
      __s = (char *)0x0;
      pcVar10 = (char *)0x0;
      uVar6 = *param_1;
      uVar8 = 0x80000015;
      goto LAB_0000a314;
    }
    sVar5 = strlen(__s);
    pcVar10 = __s + sVar5 + 1;
    sVar5 = strlen(pcVar10);
    pcVar11 = pcVar10 + sVar5 + 1;
    sVar5 = strlen(pcVar11);
    iVar1 = atoi(pcVar11 + sVar5 + 1);
    FUN_0000cffc(0,DAT_0000a358 /* "handle_smpp_msg" */,DAT_0000a35c /* "smpp_api.c" */,0x168,DAT_0000a36c /* "%s %s %s %d" */,__s,pcVar10,pcVar11,iVar1);
    iVar1 = FUN_00009e80(param_1[3],__s,pcVar10);
    param_1[3] = iVar1;
    if (iVar1 == 0) {
      uVar6 = *param_1;
      uVar8 = 0x80000009;
      goto LAB_0000a23c;
    }
    param_1[1] = 9;
    sVar5 = strlen(__s);
    pcVar10 = (char *)(sVar5 + 1);
    uVar6 = *param_1;
    uVar8 = 0x80000009;
  }
  uVar3 = 0;
LAB_0000a314:
  FUN_000095d0(uVar6,uVar8,uVar3,uVar4,__s,pcVar10);
  return;
}


