/* 0000a488 FUN_0000a488 */

int FUN_0000a488(int param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_3 == '\x01') {
    uVar1 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
  }
  iVar2 = FUN_0001f16c(uVar1);
  while( true ) {
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = FUN_0001f184(iVar2);
    if ((iVar3 != 0) && (*(int *)(iVar3 + 4) == param_2)) break;
    iVar2 = FUN_0001f17c(iVar2);
  }
  return iVar3;
}


