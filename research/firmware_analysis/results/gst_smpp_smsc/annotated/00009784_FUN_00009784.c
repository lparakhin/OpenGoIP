/* 00009784 FUN_00009784 */

undefined4
FUN_00009784(int *param_1,undefined1 param_2,int param_3,undefined4 param_4,char *param_5,
            undefined1 param_6,ushort param_7,void *param_8,int param_9,undefined1 param_10,
            char *param_11,int param_12,int param_13,int param_14,int param_15)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  size_t sVar6;
  undefined4 uVar7;
  int iVar8;
  char acStack_34 [16];
  
  memset(acStack_34,0,10);
  iVar8 = *(int *)(param_1[2] + 4);
  iVar3 = FUN_0000a5f8(param_1[2],*(undefined4 *)param_1[3],param_13);
  if ((iVar3 == 0) ||
     (piVar4 = (int *)FUN_0000a7f4(param_1[2],*(undefined4 *)param_1[3],param_13),
     piVar4 == (int *)0x0)) {
    uVar7 = 0xffffffff;
  }
  else {
    if ((piVar4[2] == 0 && param_13 == -1) && (*(int *)param_1[3] == 0)) {
      piVar4 = (int *)0x0;
    }
    piVar5 = (int *)calloc(DAT_00009a68,1);
    *piVar5 = (int)param_1;
    piVar5[1] = (int)piVar4;
    if (piVar4 == (int *)0x0) {
      piVar5[3] = 0;
    }
    else {
      piVar5[3] = *piVar4;
      piVar4[3] = piVar4[3] + 1;
    }
    piVar5[4] = iVar8;
    piVar5[2] = *param_1;
    *(undefined1 *)((int)piVar5 + piVar5[3] + 0x14) = 1;
    piVar5[0x27] = param_3;
    sVar6 = strlen(param_5);
    memcpy(piVar5 + 0x29,param_5,sVar6);
    memcpy(piVar5 + 0x3a,param_8,(uint)param_7);
    *(undefined1 *)((int)piVar5 + 0xcab) = param_10;
    sVar6 = strlen(param_11);
    memcpy(piVar5 + 0x32b,param_11,sVar6);
    *(undefined1 *)(piVar5 + 0x39) = param_2;
    *(undefined1 *)((int)piVar5 + 0xe5) = param_6;
    piVar5[0x28] = param_9;
    iVar3 = param_9;
    if (param_12 == 0) {
      iVar3 = -1;
    }
    *(ushort *)((int)piVar5 + 0xe6) = param_7;
    piVar5[0x33b] = param_12;
    if (param_12 == 0) {
      piVar5[0x33c] = iVar3;
    }
    else {
      piVar5[0x33d] = param_14;
      uVar7 = DAT_00009a6c /* "add_sms_send" */;
      piVar5[0x33e] = param_15;
      uVar2 = DAT_00009a74 /* "smpp_api.c" */;
      uVar1 = DAT_00009a70 /* "udh id:%d, now:%d, all:%d" */;
      piVar5[0x33c] = param_13;
      FUN_0000cffc(0,uVar7,uVar2,0x8b,uVar1,param_13,param_14,param_15);
    }
    iVar3 = FUN_0000f9f8(DAT_00009a80,piVar5,DAT_00009a7c,DAT_00009a78 /* "del_sms_send" */);
    piVar5[0x341] = iVar3;
    FUN_0000fa44(iVar3,1);
    uVar7 = FUN_0000a4f4();
    sprintf((char *)(piVar5 + 0x328),DAT_00009a84 /* "%10s" */,uVar7);
    iVar3 = *(int *)(param_1[2] + 0xfd4);
    if (iVar3 == 0) {
      *(int **)(param_1[2] + 0xfd4) = piVar5;
    }
    else {
      do {
        iVar8 = iVar3;
        iVar3 = *(int *)(iVar8 + 0xd08);
      } while (iVar3 != 0);
      *(int **)(iVar8 + 0xd08) = piVar5;
    }
    FUN_0000cffc(0,DAT_00009a6c /* "add_sms_send" */,DAT_00009a74 /* "smpp_api.c" */,0x9c,DAT_00009a88 /* "send return:%d" */,(char)piVar5[0x39]);
    sprintf(acStack_34,DAT_00009a8c,param_3);
    sVar6 = strlen(acStack_34);
    FUN_000095d0(*param_1,0x80000004,0,param_9,acStack_34,sVar6 + 1);
    if (piVar4 == (int *)0x0) {
      uVar7 = 0;
    }
    else if (piVar4[2] == 1) {
      iVar3 = FUN_0000a994(*(undefined4 *)(*piVar5 + 8),piVar5[3],param_6,param_3,piVar5 + 0x29,
                           (uint)param_7,param_12,piVar5 + 0x3a);
      if (iVar3 == 0) {
        iVar3 = piVar5[0x33c];
        piVar4[2] = 0;
        piVar4[8] = iVar3;
        piVar5[0x33f] = 1;
        piVar4[9] = 1;
        uVar7 = 0;
      }
      else {
        uVar7 = 0xfffffffe;
      }
    }
    else {
      uVar7 = 0;
    }
  }
  return uVar7;
}


