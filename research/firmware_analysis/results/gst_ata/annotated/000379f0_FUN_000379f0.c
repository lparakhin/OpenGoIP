/* 000379f0 FUN_000379f0 */

void FUN_000379f0(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  timeval local_20;
  
  puVar1 = PTR_DAT_00037b30;
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x14c));
  *(undefined1 *)(param_1 + 0x276) = 0;
  if (*(int *)puVar1 < 1) {
LAB_00037ae8:
    FUN_000520dc(0,PTR_s_gsm_in_call_00037b48,PTR_s_gsm_c_00037b4c,DAT_00037b50,
                 PTR_s_GSM_d_connected__00037b44,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
    FUN_00035ee4(param_1,DAT_00037b54 /* "GSM IN CALL STATE" */,DAT_00037b58,0xffffffff);
  }
  else {
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    iVar3 = *(int *)(param_1 + 0x17c);
    iVar2 = FUN_00058548(local_20.tv_usec - *(int *)(param_1 + 0x180));
    iVar4 = *(int *)puVar1;
    iVar2 = (local_20.tv_sec - iVar3) * 1000 + iVar2;
    if (iVar4 < iVar2) {
      *(undefined4 *)(param_1 + 0x184) = 0;
    }
    else {
      *(int *)(param_1 + 0x184) = *(int *)(param_1 + 0x184) + 1;
    }
    puVar1 = PTR_DAT_00037b38;
    if ((*(int *)(param_1 + 0x184) < *(int *)PTR_DAT_00037b34) || (*(int *)PTR_DAT_00037b34 < 1)) {
      if ((*(int *)PTR_DAT_00037b3c == 0) ||
         ((iVar4 < iVar2 || (*(int *)(*(int *)(param_1 + 0x10c) + DAT_00037b40) != 0))))
      goto LAB_00037ae8;
    }
    else {
      FUN_00010fe0(*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)PTR_DAT_00037b38,8);
      *(undefined4 *)(param_1 + 0x184) = 0;
      if (*(int *)puVar1 == 3) {
        return;
      }
    }
    FUN_00037898(param_1);
  }
  return;
}


