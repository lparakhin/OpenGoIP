/* 0000ecb8 FUN_0000ecb8 */

undefined4 FUN_0000ecb8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_1c;
  
  iVar2 = 0;
  uStack_1c = param_2;
  while( true ) {
    if (param_3 <= iVar2) {
      return 1;
    }
    iVar1 = FUN_0000ebb8(param_1,(int)&uStack_1c + 3);
    if (iVar1 < 1) break;
    *(undefined1 *)(param_2 + iVar2) = uStack_1c._3_1_;
    iVar2 = iVar2 + 1;
  }
  return 0;
}


