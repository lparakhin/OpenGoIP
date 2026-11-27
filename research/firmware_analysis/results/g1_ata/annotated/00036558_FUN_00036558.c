/* 00036558 FUN_00036558 */

void FUN_00036558(int *param_1,int param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  void *__dest;
  undefined4 uVar3;
  size_t sVar4;
  size_t local_dcc;
  size_t local_dc8;
  undefined1 auStack_dc4 [3500];
  
  sVar4 = DAT_000366e8;
  memset(auStack_dc4,0,DAT_000366e8);
  local_dcc = sVar4;
  local_dc8 = strlen(param_3);
  if (*(void **)(param_2 + 0xc) != (void *)0x0) {
    free(*(void **)(param_2 + 0xc));
  }
  if (param_1[7] == 4) {
    iVar1 = FUN_0002f294(param_3,&local_dc8,auStack_dc4,&local_dcc,0,
                         *(undefined4 *)(*param_1 + 0x5c4));
    sVar4 = local_dcc;
    if (iVar1 != 4) goto LAB_00036628;
    *(undefined4 *)(param_2 + 0x14) = 4;
    if (0xa0 < (int)local_dcc) {
      iVar1 = FUN_0004456c(local_dcc,0x99);
      uVar3 = 0x99;
      goto LAB_0003664c;
    }
  }
  else {
    FUN_0002ee44(param_3,&local_dc8,auStack_dc4,&local_dcc);
LAB_00036628:
    sVar4 = local_dcc;
    *(undefined4 *)(param_2 + 0x14) = 8;
    *(size_t *)(param_2 + 0x10) = local_dcc;
    if (0x8c < (int)local_dcc) {
      iVar1 = FUN_0004456c(local_dcc,0x86);
      uVar3 = 0x86;
LAB_0003664c:
      iVar2 = FUN_000446dc(sVar4,uVar3);
      if (iVar2 != 0) {
        iVar1 = iVar1 + 1;
      }
      *(int *)(param_2 + 0x18) = iVar1;
    }
  }
  if (*(int *)(param_2 + 0x14) == 4) {
    __dest = calloc(1,local_dcc + 1);
    *(void **)(param_2 + 0xc) = __dest;
    if (__dest == (void *)0x0) {
      uVar3 = 0x154;
      goto LAB_000366c0;
    }
  }
  else {
    __dest = calloc(1,local_dcc + 1);
    *(void **)(param_2 + 0xc) = __dest;
    if (__dest == (void *)0x0) {
      uVar3 = 0x14c;
LAB_000366c0:
      FUN_0003e2f0(0,DAT_000366ec /* "msg_init" */,DAT_000366f0 /* "smsudps.c" */,uVar3);
      return;
    }
  }
  memcpy(__dest,auStack_dc4,local_dcc);
  *(size_t *)(param_2 + 0x10) = local_dcc;
  return;
}


