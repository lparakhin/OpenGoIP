/* 0000b4cc FUN_0000b4cc */

undefined4 FUN_0000b4cc(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  
  uVar1 = 0xffffffff;
  if (param_1 < 0x400) {
    bVar2 = *(int *)(DAT_0000b4fc + param_1 * 4) != 0;
    if (bVar2) {
      *(undefined4 *)(DAT_0000b4fc + param_1 * 4) = 0;
    }
    uVar1 = 0xffffffff;
    if (bVar2) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


