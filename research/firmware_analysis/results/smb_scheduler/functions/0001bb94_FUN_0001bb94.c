/* 0001bb94 FUN_0001bb94 */

void FUN_0001bb94(int param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 == '\x01') {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  iVar2 = FUN_0001f16c(uVar1);
  if (iVar2 == 0) {
    return;
  }
  while ((iVar3 = FUN_0001f184(iVar2), iVar3 == 0 || (*(int *)(iVar3 + 0x24) != param_2))) {
    iVar2 = FUN_0001f17c(iVar2);
    if (iVar2 == 0) {
      return;
    }
  }
  FUN_0001a8c0();
  return;
}


