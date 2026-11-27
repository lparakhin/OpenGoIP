/* 0000b5a0 FUN_0000b5a0 */

void FUN_0000b5a0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  size_t sVar7;
  char *pcVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 uVar13;
  int *piVar14;
  char acStack_1830 [7];
  char acStack_1829 [3];
  char acStack_1826 [3990];
  undefined1 auStack_890 [1024];
  char acStack_490 [1024];
  char acStack_90 [64];
  sockaddr sStack_50;
  int local_40;
  int local_3c;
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
  while (sVar2 = recvfrom(param_3,acStack_1830,4000,0,&sStack_50,(socklen_t *)(local_30 + 1)),
        sVar2 < 0) {
    piVar3 = __errno_location();
    if ((*piVar3 != 0xb) || (iVar11 == 5)) {
      FUN_0000dc40(0,DAT_0000c008 /* "smsc_ata_callback" */,DAT_0000c00c /* "smsc.c" */,0x1c4);
      return;
    }
    iVar11 = iVar11 + 1;
  }
  if (*DAT_0000c010 != 0) {
    FUN_0000dba4(0,DAT_0000c018 /* "handle_ata_msg" */,DAT_0000c00c /* "smsc.c" */,DAT_0000c01c,DAT_0000c014 /* "receive from ata:%s" */,acStack_1830);
  }
  iVar11 = strncmp(acStack_1830,DAT_0000c020 /* "GSMSTATUS" */,9);
  if (iVar11 == 0) {
    sscanf(acStack_1830,DAT_0000c024 /* "GSMSTATUS%d %d" */,local_30,&local_3c);
    iVar11 = FUN_0000af7c(param_1,local_30[0]);
    if (iVar11 == 0) {
      return;
    }
    if (*DAT_0000c010 != 0) {
      FUN_0000dba4(0,DAT_0000c018 /* "handle_ata_msg" */,DAT_0000c00c /* "smsc.c" */,0x118,DAT_0000c028 /* "line:%d, status:%d" */,local_30[0],local_3c);
    }
    *(int *)(iVar11 + 4) = local_3c;
    return;
  }
  iVar11 = strncmp(acStack_1830,DAT_0000c02c /* "DELIVER" */,7);
  if (iVar11 == 0) {
    memset(acStack_90,0,0x40);
    sscanf(acStack_1830,DAT_0000c030 /* "DELIVER%d %d %d %s" */,&local_3c,&local_38,&local_34,acStack_90);
    piVar3 = (int *)FUN_0000b1b0(*(undefined4 *)(param_1 + 0xfd4),local_3c,local_38,acStack_90);
    if (piVar3 == (int *)0x0) {
      return;
    }
    iVar11 = *piVar3;
    pcVar4 = (char *)FUN_00010964(DAT_0000c034 /* "SMPP_CLI_DELIVER_REPORT_TYPE" */);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      iVar5 = atoi(pcVar4);
      *DAT_0000c038 = iVar5;
    }
    if (((*DAT_0000c038 == 1) || (iVar11 == 0)) || ((char)piVar3[0x39] == '\0')) goto LAB_0000bb28;
    memset(acStack_490,0,0x100);
    uVar6 = FUN_0000acc4();
    iVar5 = *(int *)(iVar11 + 0xc);
    if (local_34 == 0) {
      uVar12 = *(undefined4 *)(iVar5 + 0x14);
      pcVar4 = DAT_0000c03c /* "id:%d sub:%d dlvrd:%d submit date:%s done date:%s stat:DELIVERED err:0 Text:%.20s" */;
    }
    else {
      uVar12 = *(undefined4 *)(iVar5 + 0x14);
      pcVar4 = DAT_0000c040 /* "id:%d sub:%d dlvrd:%d submit date:%s done date:%s stat:UNDELIVERABLE err:501 Text:%.20s" */;
    }
    sprintf(acStack_490,pcVar4,piVar3[0x27],*(undefined4 *)(iVar5 + 0x10),uVar12,piVar3 + 0x328,
            uVar6,piVar3 + 0x3a);
    sVar7 = strlen(acStack_490);
    if (*DAT_0000c010 != 0) {
      FUN_0000dba4(0,DAT_0000c018 /* "handle_ata_msg" */,DAT_0000c00c /* "smsc.c" */,DAT_0000c048,DAT_0000c044 /* "%s, len:%d" */,acStack_490,sVar7);
    }
    uVar13 = *(undefined1 *)((int)piVar3 + 0xcab);
    local_3c = piVar3[0x27];
    piVar14 = piVar3 + 0x32b;
    if (local_34 == 0) {
      uVar6 = 2;
    }
    else {
      uVar6 = 5;
    }
    piVar9 = piVar3 + 0x29;
  }
  else {
    iVar11 = strncmp(acStack_1830,DAT_0000c04c /* "SMSSTATUS" */,9);
    if (iVar11 != 0) {
      iVar11 = strncmp(acStack_1830,DAT_0000c074 /* "LINESTATUS" */,10);
      if (iVar11 == 0) {
        sscanf(acStack_1830,DAT_0000c078 /* "LINESTATUS%d %d" */,local_30,&local_40);
        iVar11 = FUN_0000af7c(param_1,local_30[0]);
        if (iVar11 == 0) {
          return;
        }
        if (*DAT_0000c010 != 0) {
          FUN_0000dba4(0,DAT_0000c018 /* "handle_ata_msg" */,DAT_0000c00c /* "smsc.c" */,0x184,DAT_0000c028 /* "line:%d, status:%d" */,local_30[0],local_40);
        }
        *(int *)(iVar11 + 8) = local_40;
        if (local_40 == 0) {
          return;
        }
        *(undefined4 *)(iVar11 + 0x24) = 0;
        FUN_0000b364(param_1,iVar11);
        return;
      }
      iVar11 = strncmp(acStack_1830,DAT_0000c07c /* "RECEIVE" */,7);
      if (iVar11 != 0) {
        iVar11 = strncmp(acStack_1830,DAT_0000c094 /* "SMPP_DEBUG" */,10);
        if (iVar11 != 0) {
          return;
        }
        iVar11 = atoi(acStack_1826);
        *DAT_0000c010 = iVar11;
        return;
      }
      memset(acStack_490,0,0x400);
      memset(auStack_890,0,0x400);
      local_30[0] = atoi(acStack_1829);
      pcVar4 = strchr(acStack_1829,0x2c);
      iVar11 = *(int *)(param_1 + 0xfdc);
      if (pcVar4 == (char *)0x0) {
        return;
      }
      sscanf(pcVar4 + 1,DAT_0000c080 /* "%[^,]" */,auStack_890);
      pcVar4 = strchr(pcVar4 + 1,0x2c);
      if (pcVar4 == (char *)0x0) {
        return;
      }
      iVar5 = atoi(pcVar4 + 1);
      pcVar4 = strchr(pcVar4 + 1,0x2c);
      if (pcVar4 == (char *)0x0) {
        return;
      }
      sVar7 = atoi(pcVar4 + 1);
      pcVar4 = strchr(pcVar4 + 1,0x2c);
      if (pcVar4 == (char *)0x0) {
        return;
      }
      memcpy(acStack_490,pcVar4 + 1,sVar7);
      if (*DAT_0000c010 != 0) {
        FUN_0000dba4(0,DAT_0000c018 /* "handle_ata_msg" */,DAT_0000c00c /* "smsc.c" */,DAT_0000c088,DAT_0000c084 /* "line:%d, num:%s, code:%d, len:%d" */,local_30[0],auStack_890,
                     iVar5,sVar7);
      }
      iVar1 = DAT_0000c090;
      for (; iVar11 != 0; iVar11 = *(int *)(iVar11 + 0xfc4)) {
        iVar10 = **(int **)(iVar11 + 0xc);
        if (((iVar10 == 0) || (iVar10 == local_30[0])) &&
           (*(int *)(iVar11 + 4) == 1 || *(int *)(iVar11 + 4) == 9)) {
          pcVar4 = (char *)(*(int **)(iVar11 + 0xc))[6];
          if (*(int *)(iVar1 + 0xc) != 0) {
            sprintf(acStack_90,DAT_0000c08c /* "L%d_GSM_NUMBER" */,local_30[0]);
            pcVar8 = (char *)FUN_00010964(acStack_90);
            if ((pcVar8 != (char *)0x0) && (*pcVar8 != '\0')) {
              pcVar4 = pcVar8;
            }
          }
          FUN_00009b38(iVar11,iVar5,auStack_890,sVar7,acStack_490,0,pcVar4,0,0,0);
        }
      }
      return;
    }
    sscanf(acStack_1830,DAT_0000c050 /* "SMSSTATUS%d %d %d %d" */,&local_3c,&local_34,&local_38,&local_40);
    if (*DAT_0000c010 != 0) {
      FUN_0000dba4(0,DAT_0000c018 /* "handle_ata_msg" */,DAT_0000c00c /* "smsc.c" */,DAT_0000c058,DAT_0000c054 /* "id:%d, status:%d, error_no:%d, cmgs_no:%d" */,local_3c,local_34,local_38,
                   local_40);
    }
    piVar3 = (int *)thunk_FUN_0000b1a4(*(undefined4 *)(param_1 + 0xfd4),local_3c);
    if (piVar3 == (int *)0x0) {
      return;
    }
    iVar11 = *piVar3;
    if (iVar11 == 0) {
      return;
    }
    if (local_34 == 1) {
      *(int *)(*(int *)(iVar11 + 0xc) + 0x14) = *(int *)(*(int *)(iVar11 + 0xc) + 0x14) + 1;
      FUN_0000b558(*(undefined4 *)(param_1 + 0xfd0),piVar3[1]);
      *(undefined4 *)(piVar3[1] + 0x24) = 0;
      uVar6 = DAT_0000c034 /* "SMPP_CLI_DELIVER_REPORT_TYPE" */;
      piVar3[0x340] = local_40;
      pcVar4 = (char *)FUN_00010964(uVar6);
      if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
        iVar5 = atoi(pcVar4);
        *DAT_0000c038 = iVar5;
      }
      if (*DAT_0000c038 != 1) {
        memset(acStack_490,0,0x100);
        uVar6 = FUN_0000acc4();
        pcVar4 = (char *)FUN_00010964(DAT_0000c060 /* "SMPP_ENROUTE_DISABLE" */);
        if (pcVar4 != (char *)0x0) {
          iVar5 = atoi(pcVar4);
          iVar5 = iVar5 + -1;
          if (iVar5 != 0) {
            iVar5 = 1;
          }
          *DAT_0000c064 = iVar5;
        }
        if (*DAT_0000c064 != 1) {
          return;
        }
        sprintf(acStack_490,DAT_0000c068 /* "id:%d sub:%d dlvrd:%d submit date:%s done date:%s stat:ENROUTE err:0 Text:%.20s" */,piVar3[0x27],*(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x10)
                ,*(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x14),piVar3 + 0x328,uVar6,piVar3 + 0x3a);
        sVar7 = strlen(acStack_490);
        if (*DAT_0000c010 != 0) {
          FUN_0000dba4(0,DAT_0000c018 /* "handle_ata_msg" */,DAT_0000c00c /* "smsc.c" */,DAT_0000c06c,DAT_0000c044 /* "%s, len:%d" */,acStack_490,sVar7);
        }
        FUN_00009b38(iVar11,0,piVar3 + 0x29,sVar7,acStack_490,*(undefined1 *)((int)piVar3 + 0xcab),
                     piVar3 + 0x32b,4,piVar3[0x27],1);
        return;
      }
      memset(acStack_490,0,0x100);
      uVar6 = FUN_0000acc4();
      sprintf(acStack_490,DAT_0000c03c /* "id:%d sub:%d dlvrd:%d submit date:%s done date:%s stat:DELIVERED err:0 Text:%.20s" */,piVar3[0x27],*(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x10),
              *(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x14),piVar3 + 0x328,uVar6,piVar3 + 0x3a);
      sVar7 = strlen(acStack_490);
      if (*DAT_0000c010 != 0) {
        FUN_0000dba4(0,DAT_0000c018 /* "handle_ata_msg" */,DAT_0000c00c /* "smsc.c" */,DAT_0000c05c,DAT_0000c044 /* "%s, len:%d" */,acStack_490,sVar7);
      }
      uVar13 = *(undefined1 *)((int)piVar3 + 0xcab);
      piVar14 = piVar3 + 0x32b;
      local_3c = piVar3[0x27];
      uVar6 = 2;
      piVar9 = piVar3 + 0x29;
    }
    else {
      if (local_34 == 0) {
        return;
      }
      if (local_34 != 2) {
        return;
      }
      uVar6 = FUN_0000acc4();
      piVar3[0x33f] = 0;
      *(undefined4 *)(piVar3[1] + 0x24) = 0;
      FUN_0000b558(*(undefined4 *)(param_1 + 0xfd0),piVar3[1]);
      sprintf(acStack_490,DAT_0000c070 /* "id:%d sub:%d dlvrd:%d submit date:%s done date:%s stat:UNDELIVERABLE err:%d Text:%.20s" */,local_3c,*(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x10),
              *(undefined4 *)(*(int *)(iVar11 + 0xc) + 0x14),piVar3 + 0x328,uVar6,local_38,
              piVar3 + 0x3a);
      sVar7 = strlen(acStack_490);
      uVar13 = *(undefined1 *)((int)piVar3 + 0xcab);
      piVar14 = piVar3 + 0x32b;
      uVar6 = 5;
      piVar9 = piVar3 + 0x29;
    }
  }
  FUN_00009b38(iVar11,0,piVar9,sVar7,acStack_490,uVar13,piVar14,4,local_3c,uVar6);
LAB_0000bb28:
  FUN_0000ad48(piVar3);
  return;
}


