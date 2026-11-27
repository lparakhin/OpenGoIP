/* 0001c460 FUN_0001c460 */

undefined4 FUN_0001c460(int param_1)

{
  int iVar1;
  int local_18;
  
  if ((*DAT_0001c558 == 0) ||
     (iVar1 = tvcmp(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                    *(undefined4 *)(*DAT_0001c558 + 4),*(undefined4 *)(*DAT_0001c558 + 8)),
     iVar1 < 1)) {
    *(int *)(param_1 + 0x10) = *DAT_0001c558;
    *DAT_0001c558 = param_1;
  }
  else {
    local_18 = *DAT_0001c558;
    while ((*(int *)(local_18 + 0x10) != 0 &&
           (iVar1 = tvcmp(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                          *(undefined4 *)(*(int *)(local_18 + 0x10) + 4),
                          *(undefined4 *)(*(int *)(local_18 + 0x10) + 8)), 0 < iVar1))) {
      local_18 = *(int *)(local_18 + 0x10);
    }
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(local_18 + 0x10);
    *(int *)(local_18 + 0x10) = param_1;
  }
  return 0;
}


