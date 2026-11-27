/* 00009704 FUN_00009704 */

undefined4
FUN_00009704(int *param_1,undefined1 param_2,int param_3,undefined4 param_4,char *param_5,
            undefined1 param_6,ushort param_7,void *param_8,int param_9,undefined1 param_10,
            char *param_11,int param_12,int param_13,int param_14,int param_15)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  char acStack_34 [16];
  
  memset(acStack_34,0,10);
  iVar6 = *(int *)(param_1[2] + 4);
  if (*DAT_00009b0c != 0) {
    FUN_0000dd24(0,DAT_00009b10 /* "add_sms_send" */,DAT_00009b14 /* "client.c" */,0x75);
  }
  iVar1 = FUN_0000adc8(param_1[2],*(undefined4 *)param_1[3],param_13);
  if (iVar1 != 0) {
    if (*DAT_00009b0c != 0) {
      FUN_0000dd24(0,DAT_00009b10 /* "add_sms_send" */,DAT_00009b14 /* "client.c" */,0x78);
    }
    piVar2 = (int *)FUN_0000b10c(param_1[2],*(undefined4 *)param_1[3],param_13);
    if (*DAT_00009b0c != 0) {
      FUN_0000dd24(0,DAT_00009b10 /* "add_sms_send" */,DAT_00009b14 /* "client.c" */,0x7a);
    }
    if (piVar2 != (int *)0x0) {
      if (*DAT_00009b0c != 0) {
        FUN_0000dd24(0,DAT_00009b10 /* "add_sms_send" */,DAT_00009b14 /* "client.c" */,0x7c);
      }
      if ((piVar2[2] == 0 && param_13 == -1) && (*(int *)param_1[3] == 0)) {
        piVar2 = (int *)0x0;
      }
      if (*DAT_00009b0c != 0) {
        FUN_0000dd24(0,DAT_00009b10 /* "add_sms_send" */,DAT_00009b14 /* "client.c" */,0x7e);
      }
      piVar3 = (int *)calloc(DAT_00009b18,1);
      iVar1 = *DAT_00009b0c;
      *piVar3 = (int)param_1;
      piVar3[1] = (int)piVar2;
      if (iVar1 != 0) {
        FUN_0000dd24(0,DAT_00009b10 /* "add_sms_send" */,DAT_00009b14 /* "client.c" */,0x82);
      }
      if (piVar2 == (int *)0x0) {
        piVar3[3] = 0;
      }
      else {
        piVar3[3] = *piVar2;
        piVar2[3] = piVar2[3] + 1;
      }
      piVar3[4] = iVar6;
      piVar3[2] = *param_1;
      *(undefined1 *)((int)piVar3 + piVar3[3] + 0x14) = 1;
      piVar3[0x27] = param_3;
      sVar4 = strlen(param_5);
      memcpy(piVar3 + 0x29,param_5,sVar4);
      memcpy(piVar3 + 0x3a,param_8,(uint)param_7);
      *(undefined1 *)((int)piVar3 + 0xcab) = param_10;
      sVar4 = strlen(param_11);
      memcpy(piVar3 + 0x32b,param_11,sVar4);
      *(undefined1 *)(piVar3 + 0x39) = param_2;
      *(undefined1 *)((int)piVar3 + 0xe5) = param_6;
      piVar3[0x28] = param_9;
      iVar6 = param_9;
      if (param_12 == 0) {
        iVar6 = -1;
      }
      *(ushort *)((int)piVar3 + 0xe6) = param_7;
      piVar3[0x33b] = param_12;
      if (param_12 == 0) {
        piVar3[0x33c] = iVar6;
      }
      else {
        piVar3[0x33c] = param_13;
        piVar3[0x33d] = param_14;
        piVar3[0x33e] = param_15;
        if (*DAT_00009b0c != 0) {
          FUN_0000dba4(0,DAT_00009b10 /* "add_sms_send" */,DAT_00009b14 /* "client.c" */,0x9d,DAT_00009b1c /* "udh id:%d, now:%d, all:%d" */,param_13,param_14,param_15);
        }
      }
      if (*DAT_00009b0c != 0) {
        FUN_0000dd24(0,DAT_00009b10 /* "add_sms_send" */,DAT_00009b14 /* "client.c" */,0xa0);
      }
      iVar6 = FUN_000105a0(DAT_00009b28,piVar3,DAT_00009b24,DAT_00009b20 /* "del_sms_send" */);
      piVar3[0x341] = iVar6;
      FUN_000105ec(iVar6,1);
      uVar5 = FUN_0000acc4();
      sprintf((char *)(piVar3 + 0x328),DAT_00009b2c /* "%10s" */,uVar5);
      iVar6 = *(int *)(param_1[2] + 0xfd4);
      if (iVar6 == 0) {
        *(int **)(param_1[2] + 0xfd4) = piVar3;
      }
      else {
        do {
          iVar1 = iVar6;
          iVar6 = *(int *)(iVar1 + 0xd08);
        } while (iVar6 != 0);
        *(int **)(iVar1 + 0xd08) = piVar3;
      }
      if (*DAT_00009b0c != 0) {
        FUN_0000dba4(0,DAT_00009b10 /* "add_sms_send" */,DAT_00009b14 /* "client.c" */,0xaf,DAT_00009b30 /* "send return:%d" */,(char)piVar3[0x39]);
      }
      sprintf(acStack_34,DAT_00009b34,param_3);
      sVar4 = strlen(acStack_34);
      FUN_0000949c(*param_1,0x80000004,0,param_9,acStack_34,sVar4 + 1);
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      if (piVar2[2] != 1) {
        return 0;
      }
      iVar6 = FUN_0000b2bc(*(undefined4 *)(*piVar3 + 8),piVar3[3],param_6,param_3,piVar3 + 0x29,
                           (uint)param_7,param_12,piVar3 + 0x3a);
      if (iVar6 == 0) {
        iVar6 = piVar3[0x33c];
        piVar2[2] = 0;
        piVar2[8] = iVar6;
        piVar3[0x33f] = 1;
        piVar2[9] = 1;
        return 0;
      }
      return 0xfffffffe;
    }
  }
  return 0xffffffff;
}


