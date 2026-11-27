/* 000121c8 pfd_defragment */

undefined4 pfd_defragment(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_20;
  int local_1c;
  
  local_20 = 0;
  local_1c = 0;
  do {
    if (*DAT_00012344 <= local_1c) {
LAB_00012258:
      for (; local_1c < *DAT_00012344; local_1c = local_1c + 1) {
        if (*(int *)(local_1c * 8 + *DAT_00012348) != -1) {
          puVar1 = (undefined4 *)(local_20 * 8 + *DAT_00012348);
          puVar3 = (undefined4 *)(local_1c * 8 + *DAT_00012348);
          uVar4 = puVar3[1];
          *puVar1 = *puVar3;
          puVar1[1] = uVar4;
          puVar1 = (undefined4 *)(local_20 * 0xc + *DAT_0001234c);
          puVar3 = (undefined4 *)(local_1c * 0xc + *DAT_0001234c);
          param_1 = *puVar3;
          uVar4 = puVar3[1];
          uVar2 = puVar3[2];
          *puVar1 = param_1;
          puVar1[1] = uVar4;
          puVar1[2] = uVar2;
          local_20 = local_20 + 1;
        }
      }
      *DAT_00012350 = 0;
      *DAT_00012344 = local_20;
      return param_1;
    }
    if (*(int *)(local_1c * 8 + *DAT_00012348) == -1) {
      local_20 = local_1c;
      local_1c = local_1c + 1;
      goto LAB_00012258;
    }
    local_1c = local_1c + 1;
  } while( true );
}


