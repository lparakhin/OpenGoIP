/* 0004877c FUN_0004877c */

void FUN_0004877c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char acStack_50 [64];
  
  if (*DAT_00048868 == 0) {
    if (param_2 == 0) {
      FUN_00052308(0,DAT_0004886c /* "add_sms_index" */,DAT_00048870 /* "smsudps.c" */,0x3c);
      sprintf(acStack_50,DAT_00048874 /* "AT+CMGR=%d" */,param_3);
      FUN_00009da8(param_1,acStack_50,0xffffffff,acStack_50,0xd,0xffffffff);
    }
    else if ((*(int *)(param_2 + 0x454) < 0xf9) && (0 < param_3)) {
      iVar2 = *(int *)(param_2 + 0x454) + 1;
      iVar1 = *DAT_00048878;
      *(int *)(param_2 + 0x454) = iVar2;
      if (iVar1 != 0) {
        FUN_000520dc(0,DAT_0004886c /* "add_sms_index" */,DAT_00048870 /* "smsudps.c" */,0x47,DAT_0004887c /* "sms now:%d, index:%d" */,iVar2,param_3);
      }
      *(int *)(param_2 + (*(int *)(param_2 + 0x454) + 0x1a) * 4) = param_3;
      if (*(int *)(param_2 + 0x458) != 1) {
        FUN_0004873c(param_1,param_2);
      }
    }
  }
  return;
}


