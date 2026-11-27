/* 0000a9c4 FUN_0000a9c4 */

void FUN_0000a9c4(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0000a958();
  iVar1 = FUN_00010f08(*(undefined4 *)(param_1 + 0x50));
  while ((iVar1 != 0 && (iVar2 = FUN_00010f20(iVar1), iVar2 != 0))) {
    iVar1 = FUN_00010f18(iVar1);
    FUN_0000db28(iVar2);
  }
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x59) = 0;
  *(undefined1 *)(param_1 + 0x5a) = 0;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}


