/* 00039764 FUN_00039764 */

void FUN_00039764(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *__ptr;
  undefined4 uVar4;
  
  if (param_1 != (int *)0x0) {
    __ptr = (int *)param_1[0x16];
    uVar4 = *(undefined4 *)(*param_1 + 0x5c4);
    if (__ptr != (int *)0x0) {
      iVar3 = __ptr[7];
      if (*__ptr == param_2) {
        iVar2 = __ptr[6];
        param_1[0x16] = iVar3;
        FUN_000415e8(iVar2);
        if (param_3 != 0) {
          FUN_00035cc4(uVar4,param_1,__ptr[5]);
        }
        free((void *)__ptr[1]);
      }
      else {
        do {
          piVar1 = __ptr;
          if (iVar3 == 0) {
            if (*DAT_00039868 == 0) {
              return;
            }
            FUN_0003e1e4(0,DAT_00039870 /* "remove_recv" */,DAT_00039874 /* "smsudps.c" */,DAT_00039878,DAT_0003986c /* "not find recvid:%d" */,param_2);
            return;
          }
          __ptr = (int *)piVar1[7];
          iVar3 = __ptr[7];
        } while (*__ptr != param_2);
        iVar2 = __ptr[6];
        piVar1[7] = iVar3;
        FUN_000415e8(iVar2);
        if (param_3 != 0) {
          FUN_00035cc4(uVar4,param_1,piVar1[5]);
        }
        free((void *)__ptr[1]);
      }
      free(__ptr);
      return;
    }
  }
  return;
}


