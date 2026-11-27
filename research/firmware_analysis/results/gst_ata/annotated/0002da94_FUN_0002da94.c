/* 0002da94 FUN_0002da94 */

void FUN_0002da94(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  FUN_000397fc(param_1,DAT_0002db24 /* "GSMOutCall" */,0,param_4,param_1,param_2,param_3);
  *(undefined4 *)(param_1 + 0x500) = 0;
  *(undefined4 *)(param_1 + 0x504) = 0;
  *(undefined4 *)(param_1 + 0x558) = 0;
  if (*(void **)(param_1 + 0x6d8) != (void *)0x0) {
    free(*(void **)(param_1 + 0x6d8));
  }
  *(undefined4 *)(param_1 + 0x6d8) = 0;
  FUN_00027f5c(param_1 + 0x114);
  FUN_0000bba0(param_1 + 0x114);
  uVar1 = DAT_0002db2c;
  if (*DAT_0002db28 != 0) {
    uVar1 = 1;
  }
  FUN_000267ec(param_1,uVar1);
  FUN_00027578(param_1,DAT_0002db30 /* "FXO IDLE STATE" */,DAT_0002db34,0x1e,1);
  return;
}


