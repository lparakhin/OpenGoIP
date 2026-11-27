/* 0000ac98 FUN_0000ac98 */

undefined4 FUN_0000ac98(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *__ptr;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != param_1[1]) {
    __ptr = *(undefined4 **)(iVar2 + 4);
    *(undefined4 *)(iVar2 + 4) = __ptr[1];
    puVar1 = (undefined4 *)param_1[1];
    *param_2 = *__ptr;
    if (puVar1 == __ptr) {
      param_1[1] = *param_1;
    }
    free(__ptr);
    param_1[2] = param_1[2] + -1;
    return 0;
  }
  return 0xffffffff;
}


