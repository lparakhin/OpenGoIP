/* 00022d54 FUN_00022d54 */

void FUN_00022d54(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = DAT_00022db8;
  iVar3 = 0;
  do {
    iVar2 = *(int *)(iVar3 + iVar1 + 4);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x2ac) != param_1 || param_1 == -1)) {
      FUN_0004de34(iVar2,param_2,param_3);
    }
    iVar3 = iVar3 + 8;
  } while (iVar3 != 0x100);
  return;
}


