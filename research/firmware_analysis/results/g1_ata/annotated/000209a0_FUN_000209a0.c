/* 000209a0 FUN_000209a0 */

void FUN_000209a0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_00020a20 /* "AT+CPAS" */;
  iVar2 = *(int *)(param_1 + 0x4fc) + 1;
  *(int *)(param_1 + 0x4fc) = iVar2;
  if (5 < iVar2) {
    if (*(int *)(param_1 + 0x68c) != 0) {
      FUN_00032de4(param_1,*(int *)(param_1 + 0x68c),DAT_00020a24 /* "GSM module unavailable" */);
    }
    FUN_00029f0c(param_1,DAT_000206e8 /* "GSMOutCall" */,0);
    memset((void *)(param_1 + 0x46c),0,0x80);
    *(undefined4 *)(param_1 + 0x4f8) = 0;
    *(undefined4 *)(param_1 + 0x4fc) = 0;
    *(undefined4 *)(param_1 + 0x548) = 0;
    if (*(void **)(param_1 + 0x68c) != (void *)0x0) {
      free(*(void **)(param_1 + 0x68c));
    }
    *(undefined4 *)(param_1 + 0x68c) = 0;
    FUN_0000b0ec(param_1 + 0x118,0x80000000);
    FUN_0000b474(param_1 + 0x118);
    uVar1 = DAT_000206f0;
    if (*DAT_000206ec != 0) {
      uVar1 = 1;
    }
    FUN_0001d25c(param_1,uVar1);
    FUN_0003b034(param_1,DAT_000206f4 /* "FXO IDLE STATE" */,DAT_000206f8,0x1e,1,0);
    return;
  }
  FUN_00009f54(*(undefined4 *)(param_1 + 0x5c4),uVar1,800);
  FUN_0003b034(param_1,DAT_00020a28 /* "PREPARE OUTGOING CALL STATE" */,DAT_00020a2c,2,1,0);
  return;
}


