/* 000097e8 FUN_000097e8 */

undefined4
FUN_000097e8(int *param_1,undefined1 param_2,int param_3,undefined4 param_4,char *param_5,
            undefined1 param_6,uint param_7,void *param_8,int param_9,undefined1 param_10,
            char *param_11,int param_12,int param_13,int param_14,int param_15)

{
  uint __n;
  int iVar1;
  int *piVar2;
  int *piVar3;
  size_t sVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  char acStack_30 [12];
  
  __n = param_7 & 0xffff;
  memset(acStack_30,0,10);
  iVar6 = *(int *)(param_1[2] + 4);
  iVar1 = FUN_0000a660(param_1[2],*(undefined4 *)param_1[3],param_13);
  if ((iVar1 == 0) ||
     (piVar2 = (int *)FUN_0000a7a0(param_1[2],*(undefined4 *)param_1[3],param_13),
     piVar2 == (int *)0x0)) {
    uVar5 = 0xffffffff;
  }
  else {
    if ((piVar2[2] == 0 && param_13 == -1) && (*(int *)param_1[3] == 0)) {
      piVar2 = (int *)0x0;
    }
    piVar3 = (int *)calloc(DAT_00009ab0,1);
    if (piVar2 != (int *)0x0) {
      piVar3[3] = *piVar2;
    }
    else {
      piVar3[3] = 0;
    }
    *piVar3 = (int)param_1;
    piVar3[1] = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      piVar2[3] = piVar2[3] + 1;
    }
    iVar1 = *param_1;
    *(undefined1 *)((int)piVar3 + piVar3[3] + 0x14) = 1;
    piVar3[4] = iVar6;
    piVar3[2] = iVar1;
    piVar3[0x27] = param_3;
    sVar4 = strlen(param_5);
    memcpy(piVar3 + 0x29,param_5,sVar4);
    memcpy(piVar3 + 0x3a,param_8,__n);
    *(undefined1 *)((int)piVar3 + 0xcab) = param_10;
    sVar4 = strlen(param_11);
    memcpy(piVar3 + 0x32b,param_11,sVar4);
    *(char *)((int)piVar3 + 0xe7) = (char)(__n >> 8);
    bVar7 = param_12 == 0;
    if (!bVar7) {
      piVar3[0x33c] = param_13;
    }
    *(char *)((int)piVar3 + 0xe6) = (char)param_7;
    piVar3[0x33b] = param_12;
    if (bVar7) {
      piVar3[0x33c] = -1;
    }
    else {
      piVar3[0x33d] = param_14;
    }
    piVar3[0x28] = param_9;
    if (!bVar7) {
      piVar3[0x33e] = param_15;
    }
    *(undefined1 *)(piVar3 + 0x39) = param_2;
    *(undefined1 *)((int)piVar3 + 0xe5) = param_6;
    iVar1 = FUN_00010224(DAT_00009abc,piVar3,DAT_00009ab8,DAT_00009ab4 /* "del_sms_send" */);
    piVar3[0x341] = iVar1;
    FUN_0001027c(iVar1,1);
    uVar5 = FUN_0000a37c();
    sprintf((char *)(piVar3 + 0x328),DAT_00009ac0 /* "%10s" */,uVar5);
    iVar1 = *(int *)(param_1[2] + 0xfd4);
    if (iVar1 == 0) {
      *(int **)(param_1[2] + 0xfd4) = piVar3;
    }
    else {
      iVar6 = *(int *)(iVar1 + 0xd08);
      while (iVar6 != 0) {
        iVar1 = *(int *)(iVar1 + 0xd08);
        iVar6 = *(int *)(iVar1 + 0xd08);
      }
      *(int **)(iVar1 + 0xd08) = piVar3;
    }
    sprintf(acStack_30,DAT_00009ac4,param_3);
    sVar4 = strlen(acStack_30);
    FUN_00009634(*param_1,0x80000004,0,param_9,acStack_30,sVar4 + 1);
    if ((piVar2 == (int *)0x0) || (piVar2[2] != 1)) {
      uVar5 = 0;
    }
    else {
      iVar1 = FUN_0000a3f4(*(undefined4 *)(*piVar3 + 8),piVar3[3],param_6,param_3,piVar3 + 0x29,__n,
                           param_12,piVar3 + 0x3a);
      if (iVar1 == 0) {
        piVar2[8] = piVar3[0x33c];
        piVar2[2] = 0;
        piVar3[0x33f] = 1;
        piVar2[9] = 1;
        uVar5 = 0;
      }
      else {
        uVar5 = 0xfffffffe;
      }
    }
  }
  return uVar5;
}


