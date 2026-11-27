/* 0000a2bc FUN_0000a2bc */

void FUN_0000a2bc(int param_1,void *param_2,size_t param_3,undefined1 param_4)

{
  undefined4 unaff_r6;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined1 auStack_418 [1024];
  
  bVar1 = (int)param_2 < 0;
  bVar2 = param_2 == (void *)0x0;
  if (!bVar2) {
    bVar1 = (int)param_3 < 0;
  }
  bVar3 = param_3 == 0;
  if ((!bVar2 && !bVar3) && !bVar1) {
    unaff_r6 = 0;
  }
  if ((bVar2 || bVar3) || bVar1) {
    unaff_r6 = 1;
  }
  if ((!bVar2 && !bVar3) && !bVar1) {
    memcpy(auStack_418,param_2,param_3);
    auStack_418[param_3] = param_4;
    auStack_418[param_3 + 1] = (char)unaff_r6;
    if (*(char *)(*(int *)(param_1 + 0x10c) + 0x5dd) != '\0') {
      FUN_000520dc(unaff_r6,DAT_0000a384 /* "gsm_write3" */,DAT_0000a388 /* "atcmd.c" */,DAT_0000a38c,DAT_0000a380 /* "channel%d %s" */,
                   *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,auStack_418);
    }
    if (*(int *)(param_1 + 0x15c) == 0) {
      write(*(int *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x61c) + 0xc),auStack_418,param_3 + 1);
    }
    else {
      FUN_00009b60(param_1 + 0x15c,auStack_418,param_3 + 1);
    }
  }
  return;
}


