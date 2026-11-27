/* 0000b530 FUN_0000b530 */

undefined4 FUN_0000b530(uint param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    uVar1 = (uint)*(byte *)(DAT_0000b570 + iVar2 * 8);
    if (uVar1 == 0) {
      return 0;
    }
    if (param_1 == uVar1) break;
    iVar2 = iVar2 + 1;
  }
  return *(undefined4 *)(DAT_0000b574 /* "load_file" */ + iVar2 * 8 + 0x10);
}


