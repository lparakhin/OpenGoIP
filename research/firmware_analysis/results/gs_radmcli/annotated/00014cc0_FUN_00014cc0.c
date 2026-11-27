/* 00014cc0 FUN_00014cc0 */

void FUN_00014cc0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  int local_28;
  int local_24;
  
  piVar1 = DAT_00014f24;
  local_28 = 0;
  for (local_24 = 1; local_24 < param_2; local_24 = local_24 + 1) {
    if ((*(byte *)(local_24 * 0x10 + param_1 + 0xc) & 0xf) == 2) {
      local_28 = local_28 + 1;
    }
  }
  pvVar2 = calloc(local_28 + 1,0xc);
  *piVar1 = (int)pvVar2;
  if (*piVar1 != 0) {
    local_24 = 1;
    local_28 = 0;
    do {
      if (param_2 <= local_24) {
        return;
      }
      if (((*(byte *)(local_24 * 0x10 + param_1 + 0xc) & 0xf) == 2) &&
         (*(short *)(local_24 * 0x10 + param_1 + 0xe) != 0)) {
        iVar4 = *DAT_00014f24;
        pcVar3 = strdup((char *)(param_3 + *(int *)(local_24 * 0x10 + param_1)));
        *(char **)(local_28 * 0xc + iVar4) = pcVar3;
        if (*(int *)(local_28 * 0xc + *DAT_00014f24) == 0) {
          perror(DAT_00014f2c /* strdup */);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        *(undefined4 *)(local_28 * 0xc + *DAT_00014f24 + 4) =
             *(undefined4 *)(local_24 * 0x10 + param_1 + 4);
        *(int *)(local_28 * 0xc + *DAT_00014f24 + 8) =
             *(int *)(local_28 * 0xc + *DAT_00014f24 + 4) + *(int *)(local_24 * 0x10 + param_1 + 8);
        local_28 = local_28 + 1;
      }
      local_24 = local_24 + 1;
    } while( true );
  }
  perror(DAT_00014f28 /* calloc */);
                    /* WARNING: Subroutine does not return */
  abort();
}


