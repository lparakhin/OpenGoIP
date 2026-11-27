/* 0001c500 FUN_0001c500 */

int FUN_0001c500(int param_1,char param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == '\x01') {
    uVar1 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 8);
  }
  iVar2 = FUN_0001f16c(uVar1);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = FUN_0001f184(iVar2);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 0x24) == param_3)) break;
    iVar2 = FUN_0001f17c(iVar2);
  }
  return iVar3;
}


