/* 0001cbe8 FUN_0001cbe8 */

int FUN_0001cbe8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0001f16c();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_0001f184(iVar1);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x24) == param_2)) break;
    iVar1 = FUN_0001f17c(iVar1);
  }
  return iVar2;
}


