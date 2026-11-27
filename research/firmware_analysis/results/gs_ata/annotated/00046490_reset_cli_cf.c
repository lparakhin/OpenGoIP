/* 00046490 reset_cli_cf */

void reset_cli_cf(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = datalist_first(*(undefined4 *)(param_1 + 0x20c));
  if (iVar1 != 0) {
    do {
      iVar2 = datalist_itdata(iVar1);
      *(undefined4 *)(iVar2 + 0x10) = 0;
      iVar1 = datalist_next(iVar1);
    } while (iVar1 != 0);
    return;
  }
  return;
}


