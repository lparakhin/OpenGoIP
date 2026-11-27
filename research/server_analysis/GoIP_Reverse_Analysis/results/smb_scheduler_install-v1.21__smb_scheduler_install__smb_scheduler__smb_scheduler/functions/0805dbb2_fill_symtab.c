/* FUNCTION fill_symtab @ 0805dbb2 */

void fill_symtab(int param_1,int param_2,int param_3)

{
  void *pvVar1;
  char *pcVar2;
  int local_18;
  int local_14;
  
  local_18 = 0;
  for (local_14 = 1; local_14 < param_2; local_14 = local_14 + 1) {
    if ((*(byte *)(local_14 * 0x10 + 0xc + param_1) & 0xf) == 2) {
      local_18 = local_18 + 1;
    }
  }
  btrace_st = calloc(local_18 + 1,0xc);
  if (btrace_st == (void *)0x0) {
    perror("calloc");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_14 = 1;
  local_18 = 0;
  do {
    pvVar1 = btrace_st;
    if (param_2 <= local_14) {
      return;
    }
    if (((*(byte *)(local_14 * 0x10 + 0xc + param_1) & 0xf) == 2) &&
       (*(short *)(local_14 * 0x10 + 0xe + param_1) != 0)) {
      pcVar2 = strdup((char *)(param_3 + *(int *)(local_14 * 0x10 + param_1)));
      *(char **)(local_18 * 0xc + (int)pvVar1) = pcVar2;
      if (*(int *)(local_18 * 0xc + (int)btrace_st) == 0) {
        perror("strdup");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      *(undefined4 *)(local_18 * 0xc + 4 + (int)btrace_st) =
           *(undefined4 *)(local_14 * 0x10 + 4 + param_1);
      *(int *)(local_18 * 0xc + 8 + (int)btrace_st) =
           *(int *)(local_14 * 0x10 + 8 + param_1) + *(int *)(local_18 * 0xc + 4 + (int)btrace_st);
      local_18 = local_18 + 1;
    }
    local_14 = local_14 + 1;
  } while( true );
}



