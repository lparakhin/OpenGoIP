/* 0004897c FUN_0004897c */

void FUN_0004897c(int param_1,int param_2,undefined4 param_3)

{
  int *__ptr;
  int *piVar1;
  
  if ((param_1 != 0) && (__ptr = *(int **)(param_1 + 0x58), __ptr != (int *)0x0)) {
    if (*__ptr == param_2) {
      *(int *)(param_1 + 0x58) = __ptr[7];
      FUN_00055200(__ptr[6]);
      free((void *)__ptr[1]);
    }
    else {
      do {
        piVar1 = __ptr;
        __ptr = (int *)piVar1[7];
        if (__ptr == (int *)0x0) {
          if (*DAT_00048a3c == 0) {
            return;
          }
          FUN_000520dc(0,DAT_00048a44 /* "remove_recv" */,DAT_00048a48 /* "smsudps.c" */,DAT_00048a4c,DAT_00048a40 /* "not find recvid:%d" */,param_2,param_3);
          return;
        }
      } while (*__ptr != param_2);
      piVar1[7] = __ptr[7];
      FUN_00055200(__ptr[6]);
      free((void *)__ptr[1]);
    }
    free(__ptr);
    return;
  }
  return;
}


