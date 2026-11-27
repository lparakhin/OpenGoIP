/* 00044c44 FUN_00044c44 */

void FUN_00044c44(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  char acStack_218 [516];
  
  memset(acStack_218,0,0x200);
  if ((((*(int *)(param_1 + 0x60c) != 0) &&
       (iVar2 = *(int *)(*(int *)(param_1 + 0x60c) + 0x160), iVar2 != 0)) &&
      ((*(uint *)(iVar2 + 100) & 1) != 0)) && (*(int *)(iVar2 + 0x464) == 0)) {
    iVar1 = *(int *)(iVar2 + 0x44) + -1;
    *(int *)(iVar2 + 0x44) = iVar1;
    iVar1 = snprintf(acStack_218,0x200,DAT_00044cec /* "RECORD:%d;id:%.64s;password:%.64s;dir:%d;num:%s" */,iVar1,*(undefined4 *)(iVar2 + 0x10),
                     *(undefined4 *)(iVar2 + 0xc),param_2,param_3);
    FUN_00049088(iVar2,acStack_218,iVar1,2);
  }
  return;
}


