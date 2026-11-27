/* 0000a9e4 FUN_0000a9e4 */

void FUN_0000a9e4(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  size_t sVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_aa8;
  int local_aa4;
  undefined4 local_aa0;
  int local_a9c;
  undefined4 local_a98;
  int local_a94;
  undefined4 local_a90;
  undefined4 local_a8c;
  undefined4 local_a88;
  int local_a84;
  char acStack_a80 [32];
  undefined1 auStack_a60 [1024];
  char acStack_660 [1024];
  char acStack_260 [256];
  char acStack_160 [256];
  undefined1 auStack_60 [64];
  
  iVar1 = strncmp(param_2,DAT_0000afd4 /* "GSMSTATUS" */,9);
  if (iVar1 == 0) {
    sscanf(param_2,DAT_0000afd8 /* "GSMSTATUS%d %d" */,&local_a84,&local_a88);
    iVar1 = FUN_0000a730(param_1,local_a84);
    if (iVar1 == 0) {
      return;
    }
    *(undefined4 *)(iVar1 + 4) = local_a88;
    return;
  }
  iVar1 = strncmp(param_2,DAT_0000afdc /* "DELIVER" */,7);
  if (iVar1 == 0) {
    memset(auStack_60,0,0x40);
    sscanf(param_2,DAT_0000afe0 /* "DELIVER%d %d %d %s" */,&local_a8c,&local_a90,&local_a94,auStack_60);
    piVar2 = (int *)FUN_0000a8b8(*(undefined4 *)(param_1 + 0xfd4),local_a8c,local_a90,auStack_60);
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar1 = *piVar2;
    if ((iVar1 != 0) && ((char)piVar2[0x39] != '\0')) {
      memset(acStack_160,0,0x100);
      uVar3 = FUN_0000a37c();
      iVar7 = *(int *)(iVar1 + 0xc);
      if (local_a94 == 0) {
        uVar10 = *(undefined4 *)(iVar7 + 0x14);
        uVar9 = *(undefined4 *)(iVar7 + 0x10);
      }
      else {
        uVar10 = *(undefined4 *)(iVar7 + 0x14);
        uVar9 = *(undefined4 *)(iVar7 + 0x10);
      }
      pcVar5 = DAT_0000afe4 /* "id:%d sub:%d dlvrd:%d submit date:%s done date:%s stat:DELIVRD err:0 Text:%.20s" */;
      if (local_a94 != 0) {
        pcVar5 = DAT_0000afe8 /* "id:%d sub:%d dlvrd:%d submit date:%s done date:%s stat:UNDELIV err:501 Text:%.20s" */;
      }
      sprintf(acStack_160,pcVar5,piVar2[0x27],uVar9,uVar10,piVar2 + 0x328,uVar3,piVar2 + 0x3a);
      sVar4 = strlen(acStack_160);
      FUN_00009ac8(iVar1,0,piVar2 + 0x29,sVar4,acStack_160,*(undefined1 *)((int)piVar2 + 0xcab),
                   piVar2 + 0x32b,4);
    }
  }
  else {
    iVar1 = strncmp(param_2,DAT_0000afec /* "SMSSTATUS" */,9);
    if (iVar1 != 0) {
      iVar1 = strncmp(param_2,DAT_0000b004 /* "LINESTATUS" */,10);
      if (iVar1 == 0) {
        sscanf(param_2,DAT_0000b008 /* "LINESTATUS%d %d" */,&local_a84,&local_aa8);
        iVar1 = FUN_0000a730(param_1,local_a84);
        if (iVar1 == 0) {
          return;
        }
        if (local_aa8 != 0) {
          *(undefined4 *)(iVar1 + 0x24) = 0;
        }
        *(int *)(iVar1 + 8) = local_aa8;
        if (local_aa8 == 0) {
          return;
        }
        FUN_0000a4b0(param_1,iVar1);
        return;
      }
      iVar1 = strncmp(param_2,DAT_0000b00c /* "RECEIVE" */,7);
      if (iVar1 != 0) {
        return;
      }
      memset(acStack_660,0,0x400);
      memset(auStack_a60,0,0x400);
      local_a84 = atoi(param_2 + 7);
      pcVar5 = strchr(param_2 + 7,0x2c);
      iVar1 = *(int *)(param_1 + 0xfdc);
      if (pcVar5 == (char *)0x0) {
        return;
      }
      sscanf(pcVar5 + 1,DAT_0000b010 /* "%[^,]" */,auStack_a60);
      pcVar5 = strchr(pcVar5 + 1,0x2c);
      if (pcVar5 == (char *)0x0) {
        return;
      }
      iVar7 = atoi(pcVar5 + 1);
      pcVar5 = strchr(pcVar5 + 1,0x2c);
      if (pcVar5 == (char *)0x0) {
        return;
      }
      sVar4 = atoi(pcVar5 + 1);
      pcVar5 = strchr(pcVar5 + 1,0x2c);
      if (pcVar5 == (char *)0x0) {
        return;
      }
      memcpy(acStack_660,pcVar5 + 1,sVar4);
      for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xfc4)) {
        iVar8 = **(int **)(iVar1 + 0xc);
        if (((iVar8 == 0) || (iVar8 == local_a84)) &&
           (*(int *)(iVar1 + 4) == 9 || *(int *)(iVar1 + 4) == 1)) {
          pcVar5 = (char *)(*(int **)(iVar1 + 0xc))[6];
          if (*DAT_0000b014 != 0) {
            sprintf(acStack_a80,DAT_0000b018 /* "L%d_GSM_NUMBER" */,local_a84);
            pcVar6 = (char *)FUN_0000faf8(acStack_a80);
            if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
              pcVar5 = pcVar6;
            }
          }
          FUN_00009ac8(iVar1,iVar7,auStack_a60,sVar4,acStack_660,0,pcVar5,0);
        }
      }
      return;
    }
    sscanf(param_2,DAT_0000aff0 /* "SMSSTATUS%d %d %d %d" */,&local_a98,&local_a9c,&local_aa0,&local_aa4);
    piVar2 = (int *)FUN_0000a890(*(undefined4 *)(param_1 + 0xfd4),local_a98);
    if (piVar2 == (int *)0x0) {
      return;
    }
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      return;
    }
    if (local_a9c == 1) {
      *(int *)(*(int *)(iVar1 + 0xc) + 0x14) = *(int *)(*(int *)(iVar1 + 0xc) + 0x14) + 1;
      FUN_0000a994(*(undefined4 *)(param_1 + 0xfd0),piVar2[1]);
      *(undefined4 *)(piVar2[1] + 0x24) = 0;
      piVar2[0x340] = local_aa4;
      memset(acStack_260,0,0x100);
      uVar3 = FUN_0000a37c();
      pcVar5 = (char *)FUN_0000faf8(DAT_0000aff4 /* "SMPP_ENROUTE_DISABLE" */);
      if (pcVar5 != (char *)0x0) {
        iVar7 = atoi(pcVar5);
        iVar7 = iVar7 + -1;
        if (iVar7 != 0) {
          iVar7 = 1;
        }
        *DAT_0000aff8 = iVar7;
      }
      if (*DAT_0000aff8 != 1) {
        return;
      }
      sprintf(acStack_260,DAT_0000affc /* "id:%d sub:%d dlvrd:%d submit date:%s done date:%s stat:ENROUTE err:0 Text:%.20s" */,piVar2[0x27],*(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x10),
              *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x14),piVar2 + 0x328,uVar3,piVar2 + 0x3a);
      sVar4 = strlen(acStack_260);
      FUN_00009ac8(iVar1,0,piVar2 + 0x29,sVar4,acStack_260,*(undefined1 *)((int)piVar2 + 0xcab),
                   piVar2 + 0x32b,4);
      return;
    }
    if (local_a9c == 0) {
      return;
    }
    if (local_a9c != 2) {
      return;
    }
    uVar3 = FUN_0000a37c();
    iVar7 = piVar2[1];
    uVar10 = *(undefined4 *)(param_1 + 0xfd0);
    piVar2[0x33f] = 0;
    *(undefined4 *)(iVar7 + 0x24) = 0;
    FUN_0000a994(uVar10,iVar7);
    sprintf(acStack_660,DAT_0000b000 /* "id:%d sub:%d dlvrd:%d submit date:%s done date:%s stat:UNDELIV err:%d Text:%.20s" */,local_a98,*(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x10),
            *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x14),piVar2 + 0x328,uVar3,local_aa0,
            piVar2 + 0x3a);
    sVar4 = strlen(acStack_660);
    FUN_00009ac8(iVar1,0,piVar2 + 0x29,sVar4,acStack_660,*(undefined1 *)((int)piVar2 + 0xcab),
                 piVar2 + 0x32b,4);
  }
  FUN_0000a5d4(piVar2);
  return;
}


