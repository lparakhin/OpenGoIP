/* 00048d24 FUN_00048d24 */

void FUN_00048d24(int param_1,int param_2,char *param_3)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  size_t sVar4;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar5;
  int extraout_r1_01;
  undefined1 auStack_dcc [3500];
  size_t local_20;
  size_t local_1c;
  
  sVar4 = DAT_00048f2c;
  memset(auStack_dcc,0,DAT_00048f2c);
  local_1c = sVar4;
  local_20 = strlen(param_3);
  if (*(void **)(param_2 + 0xc) != (void *)0x0) {
    free(*(void **)(param_2 + 0xc));
  }
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  if (*(int *)(param_1 + 0x1c) == 4) {
    iVar1 = FUN_0004181c(param_3);
    sVar4 = local_1c;
    if (iVar1 != 4) goto LAB_00048e6c;
    if (*DAT_00048f30 != 0) {
      pvVar2 = calloc(1,local_20 + 1);
      sVar4 = local_20;
      *(void **)(param_2 + 0xc) = pvVar2;
      if (0xa0 < (int)local_20) {
        FUN_00058768(local_20,0x99);
        iVar1 = extraout_r1;
        if (extraout_r1 != 0) {
          iVar1 = 1;
        }
        iVar3 = FUN_00058548(sVar4,0x99);
        *(int *)(param_2 + 0x18) = iVar1 + iVar3;
      }
      *(undefined4 *)(param_2 + 0x14) = 1;
      memcpy(pvVar2,param_3,sVar4);
      *(size_t *)(param_2 + 0x10) = sVar4;
      return;
    }
    *(undefined4 *)(param_2 + 0x14) = 4;
    if ((int)local_1c < 0xa1) goto LAB_00048eac;
    FUN_00058768(local_1c,0x99);
    iVar1 = extraout_r1_00;
    if (extraout_r1_00 != 0) {
      iVar1 = 1;
    }
    uVar5 = 0x99;
  }
  else {
    FUN_000413f8(param_3,&local_20,auStack_dcc,&local_1c);
LAB_00048e6c:
    sVar4 = local_1c;
    *(undefined4 *)(param_2 + 0x14) = 8;
    *(size_t *)(param_2 + 0x10) = local_1c;
    if ((int)local_1c < 0x8d) goto LAB_00048eac;
    FUN_00058768(local_1c,0x86);
    iVar1 = extraout_r1_01;
    if (extraout_r1_01 != 0) {
      iVar1 = 1;
    }
    uVar5 = 0x86;
  }
  iVar3 = FUN_00058548(sVar4,uVar5);
  *(int *)(param_2 + 0x18) = iVar1 + iVar3;
LAB_00048eac:
  if (*(int *)(param_2 + 0x14) == 4) {
    pvVar2 = calloc(1,local_1c + 1);
    *(void **)(param_2 + 0xc) = pvVar2;
    uVar5 = DAT_00048f40;
    sVar4 = local_1c;
  }
  else {
    pvVar2 = calloc(1,local_1c + 1);
    *(void **)(param_2 + 0xc) = pvVar2;
    uVar5 = DAT_00048f3c;
    sVar4 = local_1c;
  }
  local_1c = sVar4;
  if (pvVar2 == (void *)0x0) {
    FUN_000521e4(0,DAT_00048f34 /* "msg_init" */,DAT_00048f38 /* "smsudps.c" */,uVar5);
  }
  else {
    memcpy(pvVar2,auStack_dcc,sVar4);
    *(size_t *)(param_2 + 0x10) = sVar4;
  }
  return;
}


