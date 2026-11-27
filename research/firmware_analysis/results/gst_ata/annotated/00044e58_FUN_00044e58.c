/* 00044e58 FUN_00044e58 */

void FUN_00044e58(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_218 [516];
  
  memset(acStack_218,0,0x200);
  iVar1 = DAT_00044f08;
  if ((((*(int *)(param_1 + 0x60c) != 0) &&
       (iVar3 = *(int *)(*(int *)(param_1 + 0x60c) + 0x160), iVar3 != 0)) &&
      ((*(uint *)(iVar3 + 100) & 1) != 0)) && (*(int *)(iVar3 + 0x464) == 0)) {
    iVar2 = *(int *)(iVar3 + 0x44) + -1;
    *(int *)(iVar3 + 0x44) = iVar2;
    if (param_2 == 0) {
      param_2 = iVar1;
    }
    iVar1 = snprintf(acStack_218,0x200,DAT_00044f0c /* "HANGUP:%d;id:%.64s;password:%.64s;num:%s,cause:%s" */,iVar2,*(undefined4 *)(iVar3 + 0x10),
                     *(undefined4 *)(iVar3 + 0xc),param_2,param_3);
    FUN_00049088(iVar3,acStack_218,iVar1,2);
  }
  return;
}


