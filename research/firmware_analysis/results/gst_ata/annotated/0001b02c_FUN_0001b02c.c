/* 0001b02c FUN_0001b02c */

void FUN_0001b02c(int param_1,int param_2,char *param_3,int param_4)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  undefined1 auStack_24 [4];
  int local_20;
  int local_1c;
  
  if (param_4 == 1) {
    pcVar2 = strchr(param_3,0x3a);
    if (pcVar2 == (char *)0x0) {
      return;
    }
    uVar3 = atoi(pcVar2 + 1);
    uVar6 = DAT_0001b3f0 /* "GSMIdle" */;
    uVar1 = uVar3;
    if (*DAT_0001b3ec == 0) {
      if ((uVar3 == 0) && (*(char *)(param_2 + 0x279) == '\0')) {
        *(undefined1 *)(param_2 + 0x271) = 0;
        FUN_000397fc(param_1,uVar6,0);
        uVar6 = DAT_0001b3f0 /* "GSMIdle" */;
LAB_0001b240:
        uVar3 = 0;
        goto LAB_0001b3e0;
      }
      if (uVar3 != 1) {
        if (uVar3 == 4) {
          *(undefined1 *)(param_2 + 0x271) = 0;
          return;
        }
        if (uVar3 != 3) {
          FUN_000397fc(param_1,DAT_0001b430 /* "GSMInUsed" */,0);
          uVar6 = DAT_0001b430 /* "GSMInUsed" */;
          goto LAB_0001b240;
        }
        *(undefined1 *)(param_2 + 0x271) = 0;
        goto LAB_0001b38c;
      }
      bVar7 = *(char *)(param_2 + 0x271) + 1;
      *(byte *)(param_2 + 0x271) = bVar7;
      uVar6 = DAT_0001b430 /* "GSMInUsed" */;
      if (0x32 < bVar7) {
        if (*(char *)(param_2 + 0x270) != '\0') {
          return;
        }
        iVar4 = strncmp((char *)(param_2 + 0x218),DAT_0001b3f4 /* "G610" */,4);
        if ((iVar4 == 0) || (*DAT_0001b3f8 != 0)) {
          if (*(int *)(param_2 + 0x268) != 0) {
            FUN_00009d44(param_2,DAT_0001b3fc /* "AT+GTSET=\"SMSNUM\",2" */,1000);
            if (*DAT_0001b400 == 0) {
              uVar6 = DAT_0001b414 /* "AT+GTSET=\"SIMPIPE\",2" */;
              if (*(short *)(param_2 + 0x19c) != 0x102) {
                uVar6 = DAT_0001b418 /* "AT+GTSET=\"SIMPIPE\",1" */;
              }
            }
            else {
              uVar6 = DAT_0001b410 /* "AT+QCFG=\"SIM/Type\",1" */;
              if ((*DAT_0001b404 == 0) && (*DAT_0001b408 == 0)) {
                FUN_00009d44(param_2,DAT_0001b40c /* "AT+QCFG=\"SIM/Reset\",1" */,0xffffffff);
                uVar6 = DAT_0001b410 /* "AT+QCFG=\"SIM/Type\",1" */;
              }
            }
            FUN_00009d44(param_2,uVar6,2000);
          }
          if (*DAT_0001b3f8 == 0) {
            uVar6 = DAT_0001b424 /* "AT+CFUN=1,1" */;
            if (*DAT_0001b400 == 0) {
              uVar6 = DAT_0001b428 /* "AT+CFUN=15" */;
            }
            FUN_00009d44(param_2,uVar6,DAT_0001b420);
          }
          else {
            FUN_0004de34(param_2,DAT_0001b41c /* "GSMDLReboot" */,0);
          }
          FUN_00010634(param_2);
        }
        else {
          FUN_0004de34(param_2,DAT_0001b42c /* "GSMDiscnt" */);
        }
        *(undefined1 *)(param_2 + 0x273) = 0;
        *(undefined1 *)(param_2 + 0x194) = 0;
        *(undefined1 *)(param_2 + 0x271) = 0;
        uVar6 = DAT_0001b430 /* "GSMInUsed" */;
      }
    }
    else {
LAB_0001b340:
      uVar6 = DAT_0001b3f0 /* "GSMIdle" */;
      if (uVar1 == 0) {
        *(char *)(param_2 + 0x271) = (char)uVar3;
        FUN_000397fc(param_1,uVar6,uVar3);
        uVar6 = DAT_0001b3f0 /* "GSMIdle" */;
        goto LAB_0001b3e0;
      }
LAB_0001b3c4:
      FUN_000397fc(param_1,DAT_0001b430 /* "GSMInUsed" */,0);
      uVar6 = DAT_0001b430 /* "GSMInUsed" */;
    }
  }
  else {
    if (param_4 == 2) {
      pcVar2 = strchr(param_3,0x2c);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
      }
      iVar5 = atoi(param_3 + 8);
      iVar4 = atoi(pcVar2 + 1);
      if (iVar5 == 0) {
        iVar4 = 0;
LAB_0001b29c:
        if (iVar4 - 1U < 2) goto LAB_0001b3c4;
        if (iVar4 == 0) {
          uVar3 = 0;
          uVar1 = (uint)*(byte *)(param_2 + 0x279);
          goto LAB_0001b340;
        }
        goto joined_r0x0001b36c;
      }
      if (iVar4 == 3) goto LAB_0001b370;
      if (iVar4 != 2) goto LAB_0001b29c;
    }
    else {
      if (param_4 != 3) {
        return;
      }
      sscanf(param_3 + 6,DAT_0001b434 /* "%d,%d,%d" */,auStack_24,&local_1c,&local_20);
      if (local_1c == 0) {
        local_20 = local_1c;
      }
      if ((local_20 == 3) || (local_20 == 2)) {
        local_20 = local_20 + 1;
      }
      else if (local_20 - 1U < 2) {
        local_20 = 2;
      }
      iVar4 = local_20;
      if (local_20 == 0) {
        uVar3 = (uint)*(byte *)(param_2 + 0x279);
        uVar1 = uVar3;
        goto LAB_0001b340;
      }
joined_r0x0001b36c:
      if (iVar4 == 4) {
LAB_0001b370:
        *(undefined1 *)(param_2 + 0x271) = 0;
        return;
      }
      if (iVar4 != 3) goto LAB_0001b3c4;
    }
    *(undefined1 *)(param_2 + 0x271) = 0;
LAB_0001b38c:
    if ((*DAT_0001b400 != 0) && (*(int *)(param_1 + 0x6c0) != 0)) {
      return;
    }
    FUN_000397fc(param_1,DAT_0001b438 /* "GSMIncoming" */,0);
    uVar6 = DAT_0001b438 /* "GSMIncoming" */;
  }
  uVar3 = 0;
LAB_0001b3e0:
  FUN_0004de34(param_1,uVar6,uVar3);
  return;
}


