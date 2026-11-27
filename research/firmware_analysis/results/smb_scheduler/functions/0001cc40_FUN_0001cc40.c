/* 0001cc40 FUN_0001cc40 */

undefined4 FUN_0001cc40(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0001f16c();
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_0001f184(iVar1);
    if ((iVar2 != 0 && iVar2 != param_2) && (*(int *)(iVar2 + 0x38) == *(int *)(param_2 + 0x38)))
    break;
    iVar1 = FUN_0001f17c(iVar1);
  }
  return 1;
}


