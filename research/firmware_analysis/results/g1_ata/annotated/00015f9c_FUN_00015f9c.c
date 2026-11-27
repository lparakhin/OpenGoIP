/* 00015f9c FUN_00015f9c */

void FUN_00015f9c(int param_1,int param_2,int *param_3,char *param_4,int param_5)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int local_1cc;
  int local_1c8;
  char acStack_1c4 [32];
  char acStack_1a4 [64];
  char acStack_164 [32];
  char acStack_144 [32];
  char acStack_124 [32];
  char acStack_104 [32];
  char acStack_e4 [32];
  char acStack_c4 [32];
  char local_a4 [128];
  
  if (param_5 == 1) {
    local_1cc = -1;
    local_1c8 = 2;
    memset(local_a4,0,0x80);
    pcVar2 = strchr(param_4,0x22);
    if (pcVar2 == (char *)0x0) {
      sscanf(param_4,DAT_000165e4 /* "+CREG: %d,%d" */,&local_1c8,&local_1cc);
      FUN_00015e54(param_3,0);
LAB_00016084:
      if (local_1cc == -1) {
        return;
      }
    }
    else {
      pcVar2 = local_a4;
      sscanf(param_4,DAT_000165dc /* "+CREG: %d,%d,%s" */,&local_1c8,&local_1cc,local_a4);
      if ((local_a4[0] == '\0') || (local_1cc == -1)) {
        local_1c8 = 2;
        sscanf(param_4,DAT_000165e0 /* "+CREG: %d,%s" */,&local_1cc,local_a4,pcVar2);
        if (local_a4[0] == '\0') {
          return;
        }
        goto LAB_00016084;
      }
      FUN_00015e54(param_3,local_a4);
    }
    if (local_a4[0] != '\0') {
      FUN_00032d20(param_1,local_a4);
    }
    if ((local_1c8 == 0) && (-1 < local_1cc)) {
      FUN_00009d30(param_2,DAT_000165e8 /* "AT+CREG=2" */,0xffffffff);
    }
    if (local_1cc != 1 && local_1cc != 5) {
      if (*(int *)(param_2 + 0x1a4) != 0) {
        sprintf(acStack_c4,DAT_000165f0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2a4) + 1,DAT_000165ec /* "GSM_STATUS" */);
        FUN_00040f18(acStack_c4,DAT_000165f4 /* "LOGOUT" */);
        sprintf(acStack_e4,DAT_000165f0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2a4) + 1,DAT_000165f8 /* "GSM_CUR_BST" */);
        FUN_00040f18(acStack_e4,DAT_000165fc);
        sprintf(acStack_104,DAT_000165f0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2a4) + 1,DAT_00016600 /* "LAC" */);
        FUN_00040f18(acStack_104,DAT_000165fc);
        sprintf(acStack_124,DAT_000165f0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2a4) + 1,DAT_00016604 /* "GPRS_LOGIN" */);
        FUN_00040f18(acStack_124,DAT_00016608);
        sprintf(acStack_144,DAT_000165f0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2a4) + 1,DAT_0001660c /* "GPRS_ATT" */);
        FUN_00040f18(acStack_144,DAT_00016608);
        sprintf(acStack_164,DAT_00016610 /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2a4) + 1);
        FUN_00040f18(acStack_164,DAT_00016614 /* "IDLE" */);
        FUN_00039e7c(*(undefined4 *)(*(int *)(param_1 + 0x5c4) + 0x16c));
        FUN_0003b0d4(param_1,DAT_00016618 /* "GSMDropCall" */,0);
        FUN_000252f8(param_1,DAT_0001661c /* "MLOGOUT" */,7);
        iVar3 = *(int *)(param_2 + 0x16c);
        **(undefined4 **)(param_2 + 0x110) = DAT_00016620;
        if (iVar3 != 0) {
          FUN_00039e7c();
        }
        iVar3 = *(int *)(param_2 + 0x178);
        if ((iVar3 != 0) && (*(char *)(iVar3 + 0x98) == '\x01')) {
          FUN_00041600(*(undefined4 *)(iVar3 + 8),0xffffffff);
          FUN_00041600(*(undefined4 *)(*(int *)(param_2 + 0x178) + 0xc),0xffffffff);
        }
        puVar4 = *(undefined4 **)(param_2 + 0x128);
        uVar5 = DAT_00016628;
        if (*(int *)(param_2 + 600) != 0) {
          uVar5 = DAT_00016624;
        }
        *puVar4 = uVar5;
        if ((*(int *)(param_2 + 0x238) != 0) && (*(int *)(param_2 + 600) == 0)) {
          FUN_00041600(puVar4,0xffffffff);
        }
        if (*(int *)(param_2 + 0x1a4) == 1) {
          FUN_000252f8(param_1,DAT_0001662c /* "REGSTART" */,8);
          puVar4 = *(undefined4 **)(param_2 + 0x128);
          *puVar4 = DAT_00016628;
          FUN_00041600(puVar4,0xffffffff);
        }
        FUN_0002512c(param_1,DAT_00016630 /* "HWF" */,3);
        FUN_00009d30(param_2,DAT_00016634 /* "AT+CPIN?" */,1000);
        *(undefined4 *)(param_2 + 0x1a4) = 0;
        FUN_00041600(*(undefined4 *)(param_2 + 0x140),0xffffffff);
      }
      if ((local_1cc - 3U < 2) &&
         (((*(char *)(param_2 + 0x262) != '\0' ||
           (FUN_00009d30(param_2,DAT_00016638 /* "AT+COPS=0" */,DAT_0001663c), *(char *)(param_2 + 0x262) != '\0')) &&
          (bVar1 = *(byte *)(param_2 + 0x263), *(byte *)(param_2 + 0x263) = bVar1 + 1, 9 < bVar1))))
      {
        pcVar2 = (char *)FUN_0002540c(DAT_00016640 /* "L%d_GSM_OPERATOR" */,*(int *)(param_1 + 0x2a4) + 1);
        *(undefined1 *)(param_2 + 0x263) = 0;
        if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
          sprintf(acStack_1a4,DAT_00016644 /* "AT+COPS=1,2,\"%s\"" */,pcVar2);
          FUN_00009db4(param_2,acStack_1a4,0xffffffff,DAT_00016648 /* "AT+COPS" */,0);
          thunk_FUN_0004137c(*(undefined4 *)(param_2 + 0x17c));
          sprintf(acStack_1c4,DAT_000165f0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2a4) + 1,DAT_0001664c /* "GSM_CUR_OPER" */);
          FUN_00040f18(acStack_1c4,DAT_000165fc);
        }
      }
      goto LAB_000165cc;
    }
  }
  else {
    if (param_5 != 2) goto LAB_000165cc;
    iVar3 = atoi(param_4 + 8);
    if (iVar3 < 2) {
      if (*(int *)(param_2 + 0x1a4) != 0) {
        sprintf(acStack_1c4,DAT_000165f0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2a4) + 1,DAT_000165ec /* "GSM_STATUS" */);
        FUN_00040f18(acStack_1c4,DAT_000165f4 /* "LOGOUT" */);
        sprintf(acStack_164,DAT_000165f0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2a4) + 1,DAT_000165f8 /* "GSM_CUR_BST" */);
        FUN_00040f18(acStack_164,DAT_000165fc);
        sprintf(acStack_144,DAT_000165f0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2a4) + 1,DAT_00016600 /* "LAC" */);
        FUN_00040f18(acStack_144,DAT_000165fc);
        sprintf(acStack_124,DAT_000165f0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2a4) + 1,DAT_00016604 /* "GPRS_LOGIN" */);
        FUN_00040f18(acStack_124,DAT_00016608);
        sprintf(acStack_104,DAT_000165f0 /* "LINE%d_%s" */,*(int *)(*param_3 + 0x2a4) + 1,DAT_0001660c /* "GPRS_ATT" */);
        FUN_00040f18(acStack_104,DAT_00016608);
        sprintf(acStack_e4,DAT_00016610 /* "LINE%d_STATE" */,*(int *)(param_1 + 0x2a4) + 1);
        FUN_00040f18(acStack_e4,DAT_00016614 /* "IDLE" */);
        FUN_00039e7c(*(undefined4 *)(*(int *)(param_1 + 0x5c4) + 0x16c));
        FUN_000252f8(param_1,DAT_0001661c /* "MLOGOUT" */,7);
        puVar4 = *(undefined4 **)(param_2 + 0x128);
        *puVar4 = DAT_00016624;
        if ((*(int *)(param_2 + 0x238) != 0) && (*(int *)(param_2 + 600) == 0)) {
          FUN_00041600(puVar4,0xffffffff);
        }
        if (*(int *)(param_2 + 0x1a4) == 1) {
          FUN_000252f8(param_1,DAT_0001662c /* "REGSTART" */,8);
          puVar4 = *(undefined4 **)(param_2 + 0x128);
          *puVar4 = DAT_00016628;
          FUN_00041600(puVar4,0xffffffff);
        }
        FUN_0002512c(param_1,DAT_00016630 /* "HWF" */,3);
        FUN_00009d30(param_2,DAT_00016634 /* "AT+CPIN?" */,1000);
        *(undefined4 *)(param_2 + 0x1a4) = 0;
        FUN_00041600(*(undefined4 *)(param_2 + 0x140),0xffffffff);
      }
      goto LAB_000165cc;
    }
  }
  thunk_FUN_0004137c(*(undefined4 *)(param_2 + 0x128));
  FUN_00014c70(param_2,param_3);
LAB_000165cc:
  FUN_00034f70(param_2);
  return;
}


