/* 000146ec unregister_cli */

undefined4 unregister_cli(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  
  uVar1 = 0xffffffff;
  if (param_1 < 0x20) {
    bVar2 = *(int *)(DAT_0001471c + param_1 * 4) != 0;
    if (bVar2) {
      *(undefined4 *)(DAT_0001471c + param_1 * 4) = 0;
    }
    uVar1 = 0xffffffff;
    if (bVar2) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


