/* 00011f80 register_sock */

int register_sock(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = find_registered_sock(param_1,param_3,param_4);
  uVar1 = (undefined1)((uint)param_2 >> 8);
  if (-1 < iVar2) {
    iVar5 = iVar2 * 8 + *DAT_000121b8;
    *(char *)(iVar5 + 4) = (char)param_2;
    *(undefined1 *)(iVar5 + 5) = uVar1;
    return iVar2;
  }
  if (*DAT_000121c0 < *DAT_000121bc + 1) {
    iVar2 = *DAT_000121c0 + 0x10;
    pvVar3 = realloc((void *)*DAT_000121b8,iVar2 * 8);
    if (pvVar3 == (void *)0x0) {
      return -1;
    }
    *DAT_000121b8 = (int)pvVar3;
    pvVar3 = realloc((void *)*DAT_000121c4,iVar2 * 0xc);
    if (pvVar3 == (void *)0x0) {
      return -1;
    }
    *DAT_000121c4 = (int)pvVar3;
    *DAT_000121c0 = iVar2;
  }
  *(undefined4 *)(*DAT_000121bc * 8 + *DAT_000121b8) = param_1;
  iVar2 = *DAT_000121bc * 8 + *DAT_000121b8;
  *(char *)(iVar2 + 4) = (char)param_2;
  *(undefined1 *)(iVar2 + 5) = uVar1;
  *(undefined4 *)(*DAT_000121bc * 0xc + *DAT_000121c4) = param_3;
  *(undefined4 *)(*DAT_000121bc * 0xc + *DAT_000121c4 + 4) = param_4;
  iVar2 = *DAT_000121bc;
  iVar5 = *DAT_000121c4;
  uVar4 = addr_to_name(param_4);
  *(undefined4 *)(iVar2 * 0xc + iVar5 + 8) = uVar4;
  *DAT_000121bc = *DAT_000121bc + 1;
  return *DAT_000121bc;
}


