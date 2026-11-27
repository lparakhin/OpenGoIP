/* 00016eac addr_to_name */

undefined4 addr_to_name(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int *)*DAT_00016f2c == (int *)0x0) {
    return 0;
  }
  if (*(int *)*DAT_00016f2c != 0) {
    iVar2 = 0;
    iVar3 = 0;
    do {
      iVar1 = *DAT_00016f2c;
      if ((param_1 < *(uint *)(iVar3 + iVar1 + 8)) && (*(uint *)(iVar3 + iVar1 + 4) <= param_1)) {
        return *(undefined4 *)(iVar3 + iVar1);
      }
      iVar2 = iVar2 + 0xc;
      iVar3 = iVar3 + 0xc;
    } while (*(int *)(iVar2 + iVar1) != 0);
  }
  return 0;
}


