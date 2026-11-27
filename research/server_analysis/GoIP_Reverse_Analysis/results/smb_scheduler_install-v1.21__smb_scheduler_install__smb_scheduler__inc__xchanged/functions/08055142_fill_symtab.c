/* FUNCTION fill_symtab @ 08055142 */

void fill_symtab(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  int local_10;
  int local_c;
  
  local_c = 0;
  for (local_10 = 1; local_10 < param_2; local_10 = local_10 + 1) {
    if ((*(byte *)(local_10 * 0x10 + param_1 + 0xc) & 0xf) == 2) {
      local_c = local_c + 1;
    }
  }
  btrace_st = calloc(local_c + 1,0xc);
  if (btrace_st == (void *)0x0) {
    perror("calloc");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_10 = 1;
  local_c = 0;
  do {
    if (param_2 <= local_10) {
      return;
    }
    if (((*(byte *)(local_10 * 0x10 + param_1 + 0xc) & 0xf) == 2) &&
       (*(short *)(local_10 * 0x10 + param_1 + 0xe) != 0)) {
      puVar1 = (undefined4 *)(local_c * 0xc + (int)btrace_st);
      pcVar2 = strdup((char *)(*(int *)(local_10 * 0x10 + param_1) + param_3));
      *puVar1 = pcVar2;
      if (*(int *)(local_c * 0xc + (int)btrace_st) == 0) {
        perror("strdup");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      *(undefined4 *)((int)btrace_st + local_c * 0xc + 4) =
           *(undefined4 *)(local_10 * 0x10 + param_1 + 4);
      *(int *)((int)btrace_st + local_c * 0xc + 8) =
           *(int *)((int)btrace_st + local_c * 0xc + 4) + *(int *)(local_10 * 0x10 + param_1 + 8);
      local_c = local_c + 1;
    }
    local_10 = local_10 + 1;
  } while( true );
}



