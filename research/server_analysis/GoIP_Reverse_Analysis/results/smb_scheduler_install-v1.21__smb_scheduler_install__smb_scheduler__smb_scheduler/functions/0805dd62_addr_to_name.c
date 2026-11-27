/* FUNCTION addr_to_name @ 0805dd62 */

undefined4 addr_to_name(uint param_1)

{
  int local_8;
  
  if (btrace_st != 0) {
    for (local_8 = 0; *(int *)(local_8 * 0xc + btrace_st) != 0; local_8 = local_8 + 1) {
      if ((param_1 < *(uint *)(local_8 * 0xc + 8 + btrace_st)) &&
         (*(uint *)(local_8 * 0xc + 4 + btrace_st) <= param_1)) {
        return *(undefined4 *)(local_8 * 0xc + btrace_st);
      }
    }
  }
  return 0;
}



