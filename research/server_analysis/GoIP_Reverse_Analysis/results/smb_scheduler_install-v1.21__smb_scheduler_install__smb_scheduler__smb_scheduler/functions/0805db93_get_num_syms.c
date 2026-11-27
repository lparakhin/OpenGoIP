/* FUNCTION get_num_syms @ 0805db93 */

uint get_num_syms(int param_1)

{
  return *(uint *)(param_1 + 0x14) / *(uint *)(param_1 + 0x24);
}



