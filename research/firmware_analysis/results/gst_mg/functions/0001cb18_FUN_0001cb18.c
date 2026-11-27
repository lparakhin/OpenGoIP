/* 0001cb18 FUN_0001cb18 */

void FUN_0001cb18(int param_1)

{
  int iVar1;
  
  iVar1 = param_1;
  do {
    if (*(code **)(iVar1 + 0x4a8) != (code *)0x0) {
      (**(code **)(iVar1 + 0x4a8))
                (*(undefined4 *)(iVar1 + 0x4a4),0x208,*(undefined4 *)(param_1 + 0xc));
    }
    iVar1 = iVar1 + 0xc;
  } while (iVar1 != param_1 + 0x60);
  FUN_0001cab8(param_1);
  return;
}


