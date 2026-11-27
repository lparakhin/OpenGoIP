/* 00022940 FUN_00022940 */

void FUN_00022940(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0001d0c8(*(undefined4 *)(param_1 + 0x14));
  FUN_000253d4(uVar1,*(undefined4 *)(param_1 + 0x14),DAT_000229e8);
  uVar1 = FUN_0001d0c8(*(undefined4 *)(param_1 + 0x1c));
  FUN_000253d4(uVar1,*(undefined4 *)(param_1 + 0x1c),DAT_000229e8);
  FUN_0001d21c(*(undefined4 *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  FUN_0001d21c(*(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  if (*(int *)(param_1 + 8) < 0x33) {
    iVar2 = *(int *)(param_1 + 0x20);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    if (iVar2 == 0) {
      iVar2 = FUN_0002c988(4000,param_1,DAT_000229ec,DAT_000229f0 /* "rtprelay_session_retry" */);
      *(int *)(param_1 + 0x20) = iVar2;
    }
    FUN_0002c9d4(iVar2,1);
    return;
  }
  puts(DAT_000229f4 /* "rtprelay: too many errors, exit!" */);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


