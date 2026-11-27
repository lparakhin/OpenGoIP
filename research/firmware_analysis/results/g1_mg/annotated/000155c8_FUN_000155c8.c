/* 000155c8 FUN_000155c8 */

void FUN_000155c8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = FUN_0000fbac(*(undefined4 *)(param_1 + 0x10));
  FUN_00017ca0(uVar2,*(undefined4 *)(param_1 + 0x10),DAT_00015678);
  uVar2 = FUN_0000fbac(*(undefined4 *)(param_1 + 0x18));
  FUN_00017ca0(uVar2,*(undefined4 *)(param_1 + 0x18),DAT_00015678);
  FUN_0000fcd8(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_0000fcd8(*(undefined4 *)(param_1 + 0x18));
  uVar1 = DAT_00015680 /* "rtprelay_session_retry" */;
  uVar2 = DAT_0001567c;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(int *)(param_1 + 8) < 0x33) {
    iVar3 = *(int *)(param_1 + 0x1c);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    if (iVar3 == 0) {
      iVar3 = FUN_0001fc38(4000,param_1,uVar2,uVar1);
      *(int *)(param_1 + 0x1c) = iVar3;
    }
    FUN_0001fc90(iVar3,1);
    return;
  }
  puts(DAT_00015684 /* "rtprelay: too many errors, exit!" */);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


