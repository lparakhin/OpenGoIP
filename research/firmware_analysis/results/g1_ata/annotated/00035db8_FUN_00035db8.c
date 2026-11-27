/* 00035db8 FUN_00035db8 */

void FUN_00035db8(int param_1,void *param_2)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = *(void **)(param_1 + 0x54);
  if (pvVar1 != (void *)0x0) {
    if (param_2 == pvVar1) {
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)((int)param_2 + 100);
      pvVar2 = pvVar1;
LAB_00035e0c:
      if (pvVar2 != (void *)0x0) {
        thunk_FUN_0004137c(*(undefined4 *)((int)param_2 + 4));
        if (*(int *)((int)param_2 + 4) != 0) {
          FUN_000415e8();
        }
        if (*(void **)((int)param_2 + 0xc) != (void *)0x0) {
          free(*(void **)((int)param_2 + 0xc));
        }
        if (*(void **)((int)param_2 + 0x34) != (void *)0x0) {
          free(*(void **)((int)param_2 + 0x34));
        }
        free(param_2);
        *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
        return;
      }
    }
    else {
      do {
        pvVar2 = *(void **)((int)pvVar1 + 100);
        if (param_2 == pvVar2) {
          *(undefined4 *)((int)pvVar1 + 100) = *(undefined4 *)((int)param_2 + 100);
          pvVar2 = pvVar1;
          goto LAB_00035e0c;
        }
        pvVar1 = pvVar2;
      } while (pvVar2 != (void *)0x0);
    }
    if (*DAT_00035e88 != 0) {
      FUN_0003e1e4(pvVar2,DAT_00035e90 /* "sends_remove" */,DAT_00035e94 /* "smsudps.c" */,0x8c,DAT_00035e8c /* "not find sendid" */);
    }
  }
  return;
}


