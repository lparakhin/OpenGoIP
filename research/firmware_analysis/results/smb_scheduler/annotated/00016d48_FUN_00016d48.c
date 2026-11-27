/* 00016d48 FUN_00016d48 */

void FUN_00016d48(int param_1,int param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    return;
  }
  while ((iVar2 = FUN_0001f184(iVar1), iVar2 == 0 || (*(int *)(iVar2 + 0x24) != param_2))) {
    iVar1 = FUN_0001f17c(iVar1);
    if (iVar1 == 0) {
      return;
    }
  }
  FUN_00016b58(iVar2,param_3,param_4);
  return;
}


