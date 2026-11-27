/* 00018d9c FUN_00018d9c */

void FUN_00018d9c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  thunk_FUN_00054f38(*(undefined4 *)(*(int *)(param_1 + 0x61c) + 4));
  iVar1 = DAT_00018e70;
  if (*(char *)(*(int *)(param_1 + 0x60c) + 0x270) == '\0') {
    iVar2 = *(int *)(*(int *)(param_1 + 0x61c) + DAT_00018e70) + 1;
    FUN_000520dc(0,DAT_00018e78 /* "gsm_no_response" */,DAT_00018e74 /* "console.c" */,DAT_00018e7c,DAT_00018e6c /* "channel%d gsm no response, c=%d" */,*(int *)(param_1 + 0x2ac) + 1
                 ,iVar2,param_4);
    **(undefined4 **)(*(int *)(param_1 + 0x60c) + 0x110) = DAT_00018e80;
    iVar3 = *(int *)(*(int *)(param_1 + 0x61c) + iVar1) + 1;
    *(int *)(*(int *)(param_1 + 0x61c) + iVar1) = iVar3;
    if (iVar3 == 4) {
      *(undefined4 *)(*(int *)(param_1 + 0x61c) + iVar1) = 0;
      FUN_000520dc(0,DAT_00018e78 /* "gsm_no_response" */,DAT_00018e74 /* "console.c" */,DAT_00018e88,DAT_00018e84 /* "channel%d going to reboot GSM" */,
                   *(int *)(param_1 + 0x2ac) + 1,iVar2,param_4);
      FUN_00035f00(*(undefined4 *)(param_1 + 0x60c));
      return;
    }
  }
  return;
}


