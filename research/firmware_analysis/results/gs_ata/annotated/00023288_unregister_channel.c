/* 00023288 unregister_channel */

undefined4 unregister_channel(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = DAT_000232b8 + param_1 * 8;
  if (param_1 < 8) {
    uVar1 = 0xffffffff;
    if (*(int *)(iVar2 + 4) != 0) {
      uVar1 = 0;
      *(undefined4 *)(iVar2 + 4) = 0;
    }
    return uVar1;
  }
  return 0xffffffff;
}


