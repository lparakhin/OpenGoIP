/* 00015494 FUN_00015494 */

/* WARNING: Removing unreachable block (ram,0x000155a0) */
/* WARNING: Removing unreachable block (ram,0x000156c4) */
/* WARNING: Removing unreachable block (ram,0x000156cc) */
/* WARNING: Removing unreachable block (ram,0x000156e4) */
/* WARNING: Removing unreachable block (ram,0x000155ac) */
/* WARNING: Removing unreachable block (ram,0x000155c4) */

void FUN_00015494(undefined4 param_1,int param_2,char *param_3,int param_4)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint local_24;
  uint local_20;
  undefined1 auStack_1c [4];
  
  if (param_4 == 1) {
    pcVar1 = strchr(param_3,0x3a);
    if (pcVar1 == (char *)0x0) {
      return;
    }
    uVar2 = atoi(pcVar1 + 1);
    uVar6 = uVar2;
    if (uVar2 == 0) {
LAB_00015698:
      uVar4 = DAT_0001586c /* "GSMIdle" */;
      *(char *)(param_2 + 0x261) = (char)uVar6;
      FUN_00029f0c(param_1,uVar4,uVar6);
      uVar4 = DAT_0001586c /* "GSMIdle" */;
      goto LAB_00015850;
    }
    uVar6 = (uint)(uVar2 == 1);
    if (uVar6 != 0) {
      *(char *)(param_2 + 0x261) = *(char *)(param_2 + 0x261) + '\x01';
      if (0x32 < *(byte *)(param_2 + 0x261)) {
        iVar3 = strncmp((char *)(param_2 + 0x210),DAT_0001585c /* "G610" */,4);
        if ((iVar3 == 0) || (*DAT_00015870 != 0)) {
          if (*(int *)(param_2 + 600) != 0) {
            FUN_00009d30(param_2,DAT_00015874 /* "AT+GTSET=\"SMSNUM\",2" */,1000);
            uVar4 = DAT_0001587c /* "AT+QCFG=\"SIM/Type\",1" */;
            if ((*DAT_00015878 == 0) &&
               (uVar4 = DAT_00015884 /* "AT+GTSET=\"SIMPIPE\",2" */, DAT_00015880 != (*(uint *)(param_2 + 0x194) & 0xffff))) {
              uVar4 = DAT_00015888 /* "AT+GTSET=\"SIMPIPE\",1" */;
            }
            FUN_00009d30(param_2,uVar4,2000);
          }
          if (*DAT_00015870 == 0) {
            uVar5 = DAT_00015894;
            uVar4 = DAT_00015890 /* "AT+CFUN=1,1" */;
            if (*DAT_00015878 == 0) {
              uVar5 = 0xffffffff;
              uVar4 = DAT_00015898 /* "AT+CFUN=15" */;
            }
            FUN_00009d30(param_2,uVar4,uVar5);
          }
          else {
            FUN_0003b0d4(param_2,DAT_0001588c /* "GSMDLReboot" */,0);
          }
          if (*(char *)(param_2 + 0x262) != '\0') {
            FUN_00041600(*(undefined4 *)(param_2 + 0x17c),0xffffffff);
          }
          FUN_0000f050(param_2);
        }
        else {
          FUN_0003b0d4(param_2,DAT_0001589c /* "GSMDiscnt" */);
        }
        *(undefined1 *)(param_2 + 0x261) = 0;
        *(undefined1 *)(param_2 + 0x263) = 0;
        *(undefined1 *)(param_2 + 0x18c) = 0;
      }
LAB_00015844:
      uVar6 = 0;
      uVar4 = DAT_00015864 /* "GSMInUsed" */;
      goto LAB_00015850;
    }
  }
  else {
    if (param_4 != 2) {
      if (param_4 != 3) {
        return;
      }
      sscanf(param_3 + 6,DAT_00015868 /* "%d,%d,%d" */,auStack_1c,&local_20,&local_24);
      if (local_20 == 0) {
        local_24 = local_20;
      }
      if (local_24 == 3) {
        local_24 = 4;
      }
      else if (local_24 == 2) {
        local_24 = 3;
      }
      else if (local_24 - 1 < 2) {
        local_24 = 2;
      }
      uVar6 = local_24;
      if (local_24 != 0) {
        if (local_24 == 4) {
          *(undefined1 *)(param_2 + 0x261) = 0;
          return;
        }
        if (local_24 == 3) {
          *(undefined1 *)(param_2 + 0x261) = 0;
          FUN_00029f0c(param_1,DAT_00015860 /* "GSMIncoming" */,0);
          uVar6 = 0;
          uVar4 = DAT_00015860 /* "GSMIncoming" */;
          goto LAB_00015850;
        }
        FUN_00029f0c(param_1,DAT_00015864 /* "GSMInUsed" */,0);
        goto LAB_00015844;
      }
      goto LAB_00015698;
    }
    pcVar1 = strchr(param_3,0x2c);
    if (pcVar1 != (char *)0x0) {
      *pcVar1 = '\0';
    }
    iVar3 = atoi(param_3 + 8);
    uVar2 = atoi(pcVar1 + 1);
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    if (uVar2 == 3) {
      uVar2 = 4;
    }
    else if (uVar2 == 2) {
      uVar2 = 3;
    }
    else {
      if (uVar2 - 1 < 2) {
        uVar2 = 2;
      }
      uVar6 = uVar2;
      if (uVar2 == 0) goto LAB_00015698;
    }
    uVar6 = 0;
  }
  if (uVar2 == 4) {
    *(char *)(param_2 + 0x261) = (char)uVar6;
    return;
  }
  if (uVar2 == 3) {
    *(char *)(param_2 + 0x261) = (char)uVar6;
    FUN_00029f0c(param_1,DAT_00015860 /* "GSMIncoming" */,uVar6);
    uVar4 = DAT_00015860 /* "GSMIncoming" */;
  }
  else {
    FUN_00029f0c(param_1,DAT_00015864 /* "GSMInUsed" */,uVar6);
    uVar4 = DAT_00015864 /* "GSMInUsed" */;
  }
LAB_00015850:
  FUN_0003b0d4(param_1,uVar4,uVar6);
  return;
}


