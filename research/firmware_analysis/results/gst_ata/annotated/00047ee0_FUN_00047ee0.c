/* 00047ee0 FUN_00047ee0 */

void FUN_00047ee0(int param_1,void *param_2,undefined4 param_3)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = *(void **)(param_1 + 0x54);
  if (pvVar2 != (void *)0x0) {
    if (param_2 == pvVar2) {
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)((int)param_2 + 0x68);
LAB_00047f58:
      thunk_FUN_00054f38(*(undefined4 *)((int)param_2 + 4));
      if (*(int *)((int)param_2 + 4) != 0) {
        FUN_00055200();
      }
      if (*(void **)((int)param_2 + 0xc) != (void *)0x0) {
        free(*(void **)((int)param_2 + 0xc));
      }
      if (*(void **)((int)param_2 + 0x34) != (void *)0x0) {
        free(*(void **)((int)param_2 + 0x34));
      }
      free(param_2);
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + -1;
    }
    else {
      do {
        pvVar1 = *(void **)((int)pvVar2 + 0x68);
        if (param_2 == pvVar1) {
          *(undefined4 *)((int)pvVar2 + 0x68) = *(undefined4 *)((int)param_2 + 0x68);
          goto LAB_00047f58;
        }
        pvVar2 = pvVar1;
      } while (pvVar1 != (void *)0x0);
      if (*DAT_00047fa8 != 0) {
        FUN_000520dc(0,DAT_00047fb0 /* "sends_remove" */,DAT_00047fb4 /* "smsudps.c" */,0x8f,DAT_00047fac /* "not find sendid" */,param_2,param_3);
      }
    }
  }
  return;
}


