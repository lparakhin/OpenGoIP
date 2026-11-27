/* FUNCTION pre_partner_clear @ 0805bc42 */

void pre_partner_clear(int param_1,int param_2)

{
  int iVar1;
  int local_c;
  
  for (local_c = datalist_first(*(undefined4 *)(param_1 + 8)); local_c != 0;
      local_c = datalist_next(local_c)) {
    iVar1 = datalist_itdata(local_c);
    if (((iVar1 != 0) && (*(short *)(iVar1 + 0x2c) == *(short *)(param_2 + 0x2c))) &&
       (*(int *)(iVar1 + 100) == param_2)) {
      *(undefined4 *)(iVar1 + 100) = 0;
    }
  }
  return;
}



