/* 0000be08 FUN_0000be08 */

void FUN_0000be08(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_11;
  
  thunk_FUN_000159b0(*(undefined4 *)(param_1 + 0x3c));
  iVar2 = 1;
  while( true ) {
    iVar1 = FUN_0001497c(param_1 + 0x58);
    if ((iVar1 < 1) || (iVar2 < 1)) break;
    local_11 = FUN_0001492c(param_1 + 0x58);
    FUN_0000eb1c(*(undefined4 *)(param_1 + 0x20),&local_11,1);
    iVar2 = iVar2 + -1;
  }
  FUN_00015bfc(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
  return;
}


