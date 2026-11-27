/* 0000fbe8 FUN_0000fbe8 */

void FUN_0000fbe8(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_0000fbe8(param_1[3]);
    param_1[3] = 0;
    do {
      puVar1 = (undefined4 *)param_1[2];
      free((void *)*param_1);
      free((void *)param_1[1]);
      free(param_1);
      param_1 = puVar1;
    } while (puVar1 != (undefined4 *)0x0);
    return;
  }
  return;
}


