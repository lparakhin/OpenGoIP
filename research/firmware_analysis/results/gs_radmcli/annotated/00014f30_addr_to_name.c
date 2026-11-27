/* 00014f30 addr_to_name */

undefined4 addr_to_name(uint param_1)

{
  int local_18;
  
  if (*DAT_00015044 != 0) {
    for (local_18 = 0; *(int *)(local_18 * 0xc + *DAT_00015044) != 0; local_18 = local_18 + 1) {
      if ((param_1 < *(uint *)(local_18 * 0xc + *DAT_00015044 + 8)) &&
         (*(uint *)(local_18 * 0xc + *DAT_00015044 + 4) <= param_1)) {
        return *(undefined4 *)(local_18 * 0xc + *DAT_00015044);
      }
    }
  }
  return 0;
}


