/* 00040478 msg_init */

void msg_init(int param_1,int param_2,char *param_3)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  size_t local_dcc;
  size_t local_dc8;
  undefined1 auStack_dc4 [3500];
  
  sVar1 = DAT_00040670;
  memset(auStack_dc4,0,DAT_00040670);
  local_dcc = sVar1;
  local_dc8 = strlen(param_3);
  if (*(void **)(param_2 + 0xc) != (void *)0x0) {
    free(*(void **)(param_2 + 0xc));
  }
  if (*(int *)(param_1 + 0x1c) == 4) {
    iVar2 = asciitobit7(param_3,&local_dc8,auStack_dc4,&local_dcc,0);
    sVar1 = local_dc8;
    if (iVar2 != 4) goto LAB_0004057c;
    *(undefined4 *)(param_2 + 0x14) = 4;
    if (0xa0 < (int)local_dc8) {
      iVar2 = __divsi3(local_dc8,0x99);
      iVar3 = __modsi3(sVar1,0x99);
      if (iVar3 != 0) {
        iVar2 = iVar2 + 1;
      }
      *(int *)(param_2 + 0x18) = iVar2;
      pvVar4 = calloc(1,sVar1 + 1);
      *(void **)(param_2 + 0xc) = pvVar4;
      if (pvVar4 == (void *)0x0) goto LAB_00040640;
      memcpy(pvVar4,param_3,local_dc8);
    }
  }
  else {
    utf8toucs2(param_3,&local_dc8,auStack_dc4,&local_dcc);
LAB_0004057c:
    sVar1 = local_dcc;
    *(undefined4 *)(param_2 + 0x14) = 8;
    *(size_t *)(param_2 + 0x10) = local_dcc;
    if (0x8c < (int)local_dcc) {
      iVar2 = __divsi3(local_dcc,0x86);
      iVar3 = __modsi3(sVar1,0x86);
      if (iVar3 != 0) {
        iVar2 = iVar2 + 1;
      }
      *(int *)(param_2 + 0x18) = iVar2;
    }
  }
  if (*(int *)(param_2 + 0x14) == 4) {
    if (*(int *)(param_2 + 0x18) != 0) {
      return;
    }
    pvVar4 = calloc(1,local_dcc + 1);
    *(void **)(param_2 + 0xc) = pvVar4;
    if (pvVar4 != (void *)0x0) {
      memcpy(pvVar4,auStack_dc4,local_dcc);
      local_dcc = local_dc8;
      goto LAB_00040660;
    }
  }
  else {
    pvVar4 = calloc(1,local_dcc + 1);
    *(void **)(param_2 + 0xc) = pvVar4;
    if (pvVar4 != (void *)0x0) {
      memcpy(pvVar4,auStack_dc4,local_dcc);
LAB_00040660:
      *(size_t *)(param_2 + 0x10) = local_dcc;
      return;
    }
  }
LAB_00040640:
  __debug_log(1);
  return;
}


