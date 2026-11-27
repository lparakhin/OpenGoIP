/* 0000ac38 FUN_0000ac38 */

void FUN_0000ac38(int param_1,uint param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  ssize_t sVar3;
  int *piVar4;
  undefined4 uVar5;
  size_t sVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  char acStack_1830 [7];
  char acStack_1829 [3993];
  undefined1 auStack_890 [1024];
  char acStack_490 [1024];
  char acStack_90 [64];
  sockaddr sStack_50;
  int local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30 [3];
  
  if ((param_2 & 1) == 0) {
    return;
  }
  memset(acStack_1830,0,4000);
  memset(&sStack_50,0,0x10);
  local_30[1] = 0x10;
  iVar11 = 0;
  while (sVar3 = recvfrom(param_3,acStack_1830,4000,0,&sStack_50,(socklen_t *)(local_30 + 1)),
        sVar3 < 0) {
    piVar4 = __errno_location();
    if ((*piVar4 != 0xb) || (iVar11 == 5)) {
      FUN_0000d098(0,DAT_0000b440 /* "smsc_ata_callback" */,DAT_0000b444 /* "smsc.c" */,DAT_0000b448);
      return;
    }
    iVar11 = iVar11 + 1;
  }
  FUN_0000cffc(0,DAT_0000b450 /* "handle_ata_msg" */,DAT_0000b444 /* "smsc.c" */,0x108,DAT_0000b44c /* "receive from ata:%s" */,acStack_1830);
  iVar11 = strncmp(acStack_1830,DAT_0000b454 /* "GSMSTATUS" */,9);
  if (iVar11 == 0) {
    sscanf(acStack_1830,DAT_0000b458 /* "GSMSTATUS%d %d" */,local_30,&local_3c);
    iVar11 = FUN_0000a710(param_1,local_30[0]);
    if (iVar11 == 0) {
      return;
    }
    FUN_0000cffc(0,DAT_0000b450 /* "handle_ata_msg" */,DAT_0000b444 /* "smsc.c" */,DAT_0000b460,DAT_0000b45c /* "line:%d, status:%d" */,local_30[0],local_3c);
    *(undefined4 *)(iVar11 + 4) = local_3c;
    return;
  }
  iVar11 = strncmp(acStack_1830,DAT_0000b464 /* "DELIVER" */,7);
  if (iVar11 == 0) {
    memset(acStack_90,0,0x40);
    sscanf(acStack_1830,DAT_0000b468 /* "DELIVER%d %d %d %s" */,&local_3c,&local_38,&local_34,acStack_90);
    piVar4 = (int *)FUN_0000a89c(*(undefined4 *)(param_1 + 0xfd4),local_3c,local_38,acStack_90);
    if (piVar4 == (int *)0x0) {
      return;
    }
    iVar11 = *piVar4;
    if ((iVar11 == 0) || ((char)piVar4[0x39] == '\0')) goto LAB_0000b19c;
    memset(acStack_490,0,0x100);
    uVar5 = FUN_0000a4f4();
    iVar10 = *(int *)(iVar11 + 0xc);
    if (local_34 == 0) {
      uVar12 = *(undefined4 *)(iVar10 + 0x14);
      pcVar7 = DAT_0000b46c /* "id:%d sub:%d dlvrd:%d submit date:%s done date:%s stat:DELIVRD err:0 Text:%.20s" */;
    }
    else {
      uVar12 = *(undefined4 *)(iVar10 + 0x14);
      pcVar7 = DAT_0000b470 /* "id:%d sub:%d dlvrd:%d submit date:%s done date:%s stat:UNDELIV err:501 Text:%.20s" */;
    }
    sprintf(acStack_490,pcVar7,piVar4[0x27],*(undefined4 *)(iVar10 + 0x10),uVar12,piVar4 + 0x328,
            uVar5,piVar4 + 0x3a);
    sVar6 = strlen(acStack_490);
    FUN_0000cffc(0,DAT_0000b450 /* "handle_ata_msg" */,DAT_0000b444 /* "smsc.c" */,0x124,DAT_0000b474 /* "%s, len:%d" */,acStack_490,sVar6);
    uVar1 = *(undefined1 *)((int)piVar4 + 0xcab);
  }
  else {
    iVar11 = strncmp(acStack_1830,DAT_0000b478 /* "SMSSTATUS" */,9);
    if (iVar11 != 0) {
      iVar11 = strncmp(acStack_1830,DAT_0000b498 /* "LINESTATUS" */,10);
      if (iVar11 == 0) {
        sscanf(acStack_1830,DAT_0000b49c /* "LINESTATUS%d %d" */,local_30,&local_40);
        iVar11 = FUN_0000a710(param_1,local_30[0]);
        if (iVar11 == 0) {
          return;
        }
        FUN_0000cffc(0,DAT_0000b450 /* "handle_ata_msg" */,DAT_0000b444 /* "smsc.c" */,0x178,DAT_0000b45c /* "line:%d, status:%d" */,local_30[0],local_40);
        *(int *)(iVar11 + 8) = local_40;
        if (local_40 == 0) {
          return;
        }
        *(undefined4 *)(iVar11 + 0x24) = 0;
        FUN_0000aa3c(param_1,iVar11);
        return;
      }
      iVar11 = strncmp(acStack_1830,DAT_0000b4a0 /* "RECEIVE" */,7);
      if (iVar11 != 0) {
        return;
      }
      memset(acStack_490,0,0x400);
      memset(auStack_890,0,0x400);
      local_30[0] = atoi(acStack_1829);
      pcVar7 = strchr(acStack_1829,0x2c);
      iVar11 = *(int *)(param_1 + 0xfdc);
      if (pcVar7 == (char *)0x0) {
        return;
      }
      sscanf(pcVar7 + 1,DAT_0000b4a4 /* "%[^,]" */,auStack_890);
      pcVar7 = strchr(pcVar7 + 1,0x2c);
      if (pcVar7 == (char *)0x0) {
        return;
      }
      iVar10 = atoi(pcVar7 + 1);
      pcVar7 = strchr(pcVar7 + 1,0x2c);
      if (pcVar7 == (char *)0x0) {
        return;
      }
      sVar6 = atoi(pcVar7 + 1);
      pcVar7 = strchr(pcVar7 + 1,0x2c);
      if (pcVar7 == (char *)0x0) {
        return;
      }
      memcpy(acStack_490,pcVar7 + 1,sVar6);
      iVar2 = DAT_0000b4b0;
      FUN_0000cffc(0,DAT_0000b450 /* "handle_ata_msg" */,DAT_0000b444 /* "smsc.c" */,DAT_0000b4ac,DAT_0000b4a8 /* "line:%d, num:%s, code:%d, len:%d" */,local_30[0],auStack_890,
                   iVar10,sVar6);
      for (; iVar11 != 0; iVar11 = *(int *)(iVar11 + 0xfc4)) {
        iVar9 = **(int **)(iVar11 + 0xc);
        if (((iVar9 == 0) || (iVar9 == local_30[0])) &&
           (*(int *)(iVar11 + 4) == 1 || *(int *)(iVar11 + 4) == 9)) {
          pcVar7 = (char *)(*(int **)(iVar11 + 0xc))[6];
          if (*(int *)(iVar2 + 0xc) != 0) {
            sprintf(acStack_90,DAT_0000b4b4 /* "L%d_GSM_NUMBER" */,local_30[0]);
            pcVar8 = (char *)FUN_0000fdbc(acStack_90);
            if ((pcVar8 != (char *)0x0) && (*pcVar8 != '\0')) {
              pcVar7 = pcVar8;
            }
          }
          FUN_00009a90(iVar11,iVar10,auStack_890,sVar6,acStack_490,0,pcVar7,0);
        }
      }
      return;
    }
    sscanf(acStack_1830,DAT_0000b47c /* "SMSSTATUS%d %d %d %d" */,&local_3c,&local_34,&local_38,&local_40);
    FUN_0000cffc(0,DAT_0000b450 /* "handle_ata_msg" */,DAT_0000b444 /* "smsc.c" */,DAT_0000b484,DAT_0000b480 /* "id:%d, status:%d, error_no:%d, cmgs_no:%d" */,local_3c,local_34,local_38,
                 local_40);
    piVar4 = (int *)thunk_FUN_0000a890(*(undefined4 *)(param_1 + 0xfd4),local_3c);
    if (piVar4 == (int *)0x0) {
      return;
    }
    iVar11 = *piVar4;
    if (iVar11 == 0) {
      return;
    }
    if (local_34 == 1) {
      *(int *)(*(int *)(iVar11 + 0xc) + 0x14) = *(int *)(*(int *)(iVar11 + 0xc) + 0x14) + 1;
      FUN_0000abf0(*(undefined4 *)(param_1 + 0xfd0),piVar4[1]);
      *(undefined4 *)(piVar4[1] + 0x24) = 0;
      piVar4[0x340] = local_40;
      memset(acStack_490,0,0x100);
      uVar5 = FUN_0000a4f4();
      pcVar7 = (char *)FUN_0000fdbc(DAT_0000b488 /* "SMPP_ENROUTE_DISABLE" */);
      if (pcVar7 != (char *)0x0) {
        iVar10 = atoi(pcVar7);
        iVar10 = iVar10 + -1;
        if (iVar10 != 0) {
          iVar10 = 1;
        }
        *(int *)(DAT_0000b48c + 4) = iVar10;
      }
      if (*(int *)(DAT_0000b48c + 4) != 1) {
        return;
      }
      sprintf(acStack_490,DAT_0000b490 /* "id:%d sub:%d dlvrd:%d submit date:%s done date:%s stat:ENROUTE err:0 Text:%.20s" */,piVar4[0x27],*(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x10),
              *(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x14),piVar4 + 0x328,uVar5,piVar4 + 0x3a);
      sVar6 = strlen(acStack_490);
      FUN_0000cffc(0,DAT_0000b450 /* "handle_ata_msg" */,DAT_0000b444 /* "smsc.c" */,0x14c,DAT_0000b474 /* "%s, len:%d" */,acStack_490,sVar6);
      FUN_00009a90(iVar11,0,piVar4 + 0x29,sVar6,acStack_490,*(undefined1 *)((int)piVar4 + 0xcab),
                   piVar4 + 0x32b,4);
      return;
    }
    if (local_34 == 0) {
      return;
    }
    if (local_34 != 2) {
      return;
    }
    uVar5 = FUN_0000a4f4();
    piVar4[0x33f] = 0;
    *(undefined4 *)(piVar4[1] + 0x24) = 0;
    FUN_0000abf0(*(undefined4 *)(param_1 + 0xfd0),piVar4[1]);
    sprintf(acStack_490,DAT_0000b494 /* "id:%d sub:%d dlvrd:%d submit date:%s done date:%s stat:UNDELIV err:%d Text:%.20s" */,local_3c,*(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x10),
            *(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x14),piVar4 + 0x328,uVar5,local_38,
            piVar4 + 0x3a);
    sVar6 = strlen(acStack_490);
    uVar1 = *(undefined1 *)((int)piVar4 + 0xcab);
  }
  FUN_00009a90(iVar11,0,piVar4 + 0x29,sVar6,acStack_490,uVar1,piVar4 + 0x32b,4);
LAB_0000b19c:
  FUN_0000a578(piVar4);
  return;
}


