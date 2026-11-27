/* 00018e8c FUN_00018e8c */

void FUN_00018e8c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x61c);
  thunk_FUN_00054f38(*(undefined4 *)(iVar1 + 8));
  if ((*DAT_00018f1c != 0) && (*(int *)(iVar1 + 0x89c) != 1)) {
    FUN_0003ceb0(param_1,*(int *)(param_1 + 0x2ac) + 1,iVar1 + 0xdec,iVar1 + 0xdcc,iVar1 + 0x8e0,
                 iVar1 + 0x900,*(undefined4 *)(iVar1 + 0x8b8),0);
    return;
  }
  FUN_0003d954(iVar1,1);
  return;
}


