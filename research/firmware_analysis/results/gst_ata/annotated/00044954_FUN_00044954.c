/* 00044954 FUN_00044954 */

void FUN_00044954(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char acStack_210 [512];
  
  memset(acStack_210,0,0x200);
  if (((*(int *)(param_1 + 0x60c) != 0) &&
      (iVar2 = *(int *)(*(int *)(param_1 + 0x60c) + 0x160), iVar2 != 0)) &&
     ((*(uint *)(iVar2 + 100) & 1) != 0)) {
    iVar1 = *(int *)(iVar2 + 0x44) + -1;
    *(int *)(iVar2 + 0x44) = iVar1;
    iVar1 = snprintf(acStack_210,0x200,DAT_000449e8 /* "REMAIN:%d;id:%.64s;password:%.64s;gsm_remain_time:%d" */,iVar1,*(undefined4 *)(iVar2 + 0x10),
                     *(undefined4 *)(iVar2 + 0xc),param_2);
    FUN_00049088(iVar2,acStack_210,iVar1,2);
  }
  return;
}


