/* 0003fd34 FUN_0003fd34 */

void FUN_0003fd34(int param_1,void *param_2)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = *(void **)(param_1 + 0x54);
  if (pvVar1 != (void *)0x0) {
    if (param_2 == pvVar1) {
      *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)((int)param_2 + 100);
LAB_0003fd88:
      if (pvVar1 != (void *)0x0) {
        stop_timer(*(undefined4 *)((int)param_2 + 4));
        if (*(int *)((int)param_2 + 4) != 0) {
          destroy_timer();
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
          goto LAB_0003fd88;
        }
        pvVar1 = pvVar2;
      } while (pvVar2 != (void *)0x0);
    }
    if (*DAT_0003fe08 != 0) {
      __debug_log(4,DAT_0003fe10 /* sends_remove */,DAT_0003fe14 /* smsudps.c */,0x8a,DAT_0003fe0c /* not find sendid */);
    }
  }
  return;
}


