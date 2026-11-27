/* 0003e074 FUN_0003e074 */

void FUN_0003e074(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*DAT_0003e0a8 != 0) {
    thunk_FUN_00054f38();
  }
  uVar2 = DAT_0003e0b4;
  uVar1 = DAT_0003e0b0 /* "TEST_CNSIM" */;
  *(undefined4 *)(DAT_0003e0ac + 4) = 1;
  FUN_00054b2c(uVar1,uVar2);
  return;
}


