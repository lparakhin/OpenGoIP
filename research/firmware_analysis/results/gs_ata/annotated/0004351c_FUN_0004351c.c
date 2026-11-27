/* 0004351c FUN_0004351c */

void FUN_0004351c(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *__ptr;
  undefined4 uVar4;
  
  if (param_1 != (int *)0x0) {
    __ptr = (int *)param_1[0x16];
    uVar4 = *(undefined4 *)(*param_1 + 0x5ac);
    if (__ptr != (int *)0x0) {
      iVar3 = __ptr[7];
      if (*__ptr == param_2) {
        iVar2 = __ptr[6];
        param_1[0x16] = iVar3;
        destroy_timer(iVar2);
        if (param_3 != 0) {
          del_sms_from_index(uVar4,param_1,__ptr[5]);
        }
        free((void *)__ptr[1]);
      }
      else {
        do {
          piVar1 = __ptr;
          if (iVar3 == 0) {
            if (*DAT_00043620 == 0) {
              return;
            }
            __debug_log(4,DAT_00043628 /* remove_recv */,DAT_0004362c /* smsudps.c */,DAT_00043630,DAT_00043624 /* not find recvid:%d */,param_2);
            return;
          }
          __ptr = (int *)piVar1[7];
          iVar3 = __ptr[7];
        } while (*__ptr != param_2);
        iVar2 = __ptr[6];
        piVar1[7] = iVar3;
        destroy_timer(iVar2);
        if (param_3 != 0) {
          del_sms_from_index(uVar4,param_1,piVar1[5]);
        }
        free((void *)__ptr[1]);
      }
      free(__ptr);
      return;
    }
  }
  return;
}


