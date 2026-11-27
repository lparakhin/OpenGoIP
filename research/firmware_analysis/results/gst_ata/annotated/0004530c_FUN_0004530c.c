/* 0004530c FUN_0004530c */

void FUN_0004530c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char acStack_218 [516];
  
  memset(acStack_218,0,0x200);
  if ((((*(int *)(param_1 + 0x60c) != 0) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 0x60c) + 0x160), iVar2 != 0)) &&
      ((*(uint *)(iVar2 + 100) & 1) != 0)) &&
     ((*(int *)(iVar2 + 0x464) == 0 && (*(int *)(iVar2 + 0x45c) != 0)))) {
    iVar1 = *(int *)(iVar2 + 0x460);
    *(int *)(iVar2 + 0x460) = iVar1 + 1;
    iVar1 = snprintf(acStack_218,0x200,DAT_000453bc /* "AT:%d;count:%d;id:%.64s;password:%.64s;receive:%s" */,*(int *)(iVar2 + 0x45c),iVar1,
                     *(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0xc),param_2);
    FUN_00049088(iVar2,acStack_218,iVar1,0);
  }
  return;
}


