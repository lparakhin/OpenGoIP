/* FUNCTION pre_partner_clear @ 080581bb */

void pre_partner_clear(int param_1,int param_2)

{
  int iVar1;
  int local_c;
  
  for (local_c = datalist_first(*(undefined4 *)(param_1 + 0x20)); local_c != 0;
      local_c = datalist_next(local_c)) {
    iVar1 = datalist_itdata(local_c);
    if ((*(short *)(iVar1 + 0x20) == *(short *)(param_2 + 0x20)) &&
       (*(int *)(iVar1 + 0x58) == param_2)) {
      *(undefined4 *)(iVar1 + 0x58) = 0;
    }
  }
  return;
}



