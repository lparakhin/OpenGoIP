/* 00019c84 FUN_00019c84 */

undefined4 FUN_00019c84(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00019b48();
  if (puVar1 == (undefined4 *)0x0) {
    if (*param_1 < 1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar1 = (undefined4 *)param_1[4];
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_00020cd4(param_1 + 1,0x10);
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
    }
    else {
      param_1[4] = puVar1[3];
      puVar1[3] = 0;
    }
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
    *puVar1 = param_2;
    FUN_00019b30(param_1,puVar1);
  }
  if (puVar1[1] == 0) {
    puVar1[2] = param_3;
  }
  else {
    FUN_00020a24(puVar1[1],puVar1[2],param_3);
  }
  return 0;
}


