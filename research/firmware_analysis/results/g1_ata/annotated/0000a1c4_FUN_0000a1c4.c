/* 0000a1c4 FUN_0000a1c4 */

void FUN_0000a1c4(int param_1,void *param_2,size_t param_3)

{
  undefined4 *puVar1;
  void *__s;
  
  if (*(int *)(param_1 + 0x168) == 0 || (int)param_3 < 1) {
    return;
  }
  puVar1 = (undefined4 *)malloc(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = param_3;
    __s = malloc(param_3 + 1);
    *puVar1 = __s;
    memset(__s,0,param_3 + 1);
    memcpy((void *)*puVar1,param_2,param_3);
    FUN_0001b2cc(*(undefined4 *)(param_1 + 0x168),puVar1);
    return;
  }
  FUN_0003e2f0(0,DAT_0000a268 /* "wdata_buffering" */,DAT_0000a260 /* "atcmd.c" */,DAT_0000a264);
  return;
}


