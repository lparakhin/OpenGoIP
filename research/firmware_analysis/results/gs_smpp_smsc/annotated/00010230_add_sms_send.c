/* 00010230 add_sms_send */

undefined4
add_sms_send(int *param_1,undefined1 param_2,int param_3,undefined4 param_4,char *param_5,
            undefined1 param_6,uint param_7,void *param_8,int param_9,undefined1 param_10,
            char *param_11,int param_12,int param_13,int param_14,int param_15)

{
  uint __n;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  size_t sVar5;
  char *__string;
  tm *ptVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  char acStack_30 [12];
  
  __n = param_7 & 0xffff;
  memset(acStack_30,0,10);
  iVar8 = *(int *)(param_1[2] + 4);
  iVar2 = check_sms_count(param_1[2],*(undefined4 *)param_1[3],param_13);
  if ((iVar2 == 0) ||
     (piVar3 = (int *)get_smsc_by_line_and_udh(param_1[2],*(undefined4 *)param_1[3],param_13),
     piVar3 == (int *)0x0)) {
    uVar7 = 0xffffffff;
  }
  else {
    if ((piVar3[2] == 0 && param_13 == -1) && (*(int *)param_1[3] == 0)) {
      piVar3 = (int *)0x0;
    }
    piVar4 = (int *)calloc(DAT_000104f4,1);
    if (piVar3 != (int *)0x0) {
      piVar4[3] = *piVar3;
    }
    else {
      piVar4[3] = 0;
    }
    *piVar4 = (int)param_1;
    piVar4[1] = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      piVar3[3] = piVar3[3] + 1;
    }
    iVar2 = *param_1;
    *(undefined1 *)((int)piVar4 + piVar4[3] + 0x14) = 1;
    piVar4[4] = iVar8;
    piVar4[2] = iVar2;
    piVar4[0x27] = param_3;
    sVar5 = strlen(param_5);
    memcpy(piVar4 + 0x29,param_5,sVar5);
    memcpy(piVar4 + 0x3a,param_8,__n);
    *(undefined1 *)((int)piVar4 + 0xcab) = param_10;
    sVar5 = strlen(param_11);
    memcpy(piVar4 + 0x32b,param_11,sVar5);
    *(char *)((int)piVar4 + 0xe7) = (char)(__n >> 8);
    bVar9 = param_12 == 0;
    if (!bVar9) {
      piVar4[0x33c] = param_13;
    }
    *(char *)((int)piVar4 + 0xe6) = (char)param_7;
    piVar4[0x33b] = param_12;
    if (bVar9) {
      piVar4[0x33c] = -1;
    }
    else {
      piVar4[0x33d] = param_14;
    }
    piVar4[0x28] = param_9;
    uVar1 = DAT_000104fc;
    uVar7 = DAT_000104f8;
    if (!bVar9) {
      piVar4[0x33e] = param_15;
    }
    *(undefined1 *)(piVar4 + 0x39) = param_2;
    *(undefined1 *)((int)piVar4 + 0xe5) = param_6;
    iVar2 = create_timer(uVar1,piVar4,uVar7);
    piVar4[0x341] = iVar2;
    __string = (char *)start_timer(iVar2,1);
    ptVar6 = getdate(__string);
    sprintf((char *)(piVar4 + 0x328),DAT_00010500 /* %10s */,ptVar6);
    iVar2 = *(int *)(param_1[2] + 0xfd4);
    if (iVar2 == 0) {
      *(int **)(param_1[2] + 0xfd4) = piVar4;
    }
    else {
      iVar8 = *(int *)(iVar2 + 0xd08);
      while (iVar8 != 0) {
        iVar2 = *(int *)(iVar2 + 0xd08);
        iVar8 = *(int *)(iVar2 + 0xd08);
      }
      *(int **)(iVar2 + 0xd08) = piVar4;
    }
    sprintf(acStack_30,DAT_00010504,param_3);
    sVar5 = strlen(acStack_30);
    return_msg(*param_1,0x80000004,0,param_9,acStack_30,sVar5 + 1);
    if ((piVar3 == (int *)0x0) || (piVar3[2] != 1)) {
      uVar7 = 0;
    }
    else {
      iVar2 = send_sms(*(undefined4 *)(*piVar4 + 8),piVar4[3],param_6,param_3,piVar4 + 0x29,__n,
                       param_12,piVar4 + 0x3a);
      if (iVar2 == 0) {
        piVar3[8] = piVar4[0x33c];
        piVar3[2] = 0;
        piVar4[0x33f] = 1;
        piVar3[9] = 1;
        uVar7 = 0;
      }
      else {
        uVar7 = 0xfffffffe;
      }
    }
  }
  return uVar7;
}


