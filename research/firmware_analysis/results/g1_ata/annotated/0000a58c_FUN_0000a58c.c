/* 0000a58c FUN_0000a58c */

void FUN_0000a58c(int param_1,void *param_2,size_t param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_41c [1024];
  
  if (param_2 != (void *)0x0 && 0 < (int)param_3) {
    memset(auStack_41c,0,0x400);
    memcpy(auStack_41c,param_2,param_3);
    iVar2 = *DAT_0000a6a0;
    iVar1 = *DAT_0000a6a4;
    auStack_41c[param_3] = param_4;
    if ((iVar1 < iVar2) || (iVar2 == *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1)) {
      FUN_0003e1e4(0,DAT_0000a6ac /* "gsm_write3" */,DAT_0000a6b0 /* "atcmd.c" */,DAT_0000a6a8,DAT_0000a6b4 /* "channel%d %s" */,
                   *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,auStack_41c);
    }
    if (*(int *)(param_1 + 0x168) == 0) {
      write(*(int *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x5d4) + 8),auStack_41c,param_3 + 1);
    }
    else {
      FUN_0000a1c4(param_1,auStack_41c,param_3 + 1);
    }
  }
  return;
}


