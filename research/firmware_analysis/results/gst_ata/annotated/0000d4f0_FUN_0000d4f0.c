/* 0000d4f0 FUN_0000d4f0 */

void FUN_0000d4f0(int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  
  pvVar1 = malloc(0xac);
  *(void **)(param_1 + 0x5e0) = pvVar1;
  if (pvVar1 != (void *)0x0) {
    *(int *)((int)pvVar1 + 0xa8) = param_1;
    uVar2 = FUN_000551cc(DAT_0000d5d8,pvVar1,DAT_0000d5d0,DAT_0000d5d4 /* "auto_timeout" */);
    *(undefined4 *)((int)pvVar1 + 0xa4) = uVar2;
    pvVar1 = malloc(0xac);
    *(void **)(param_1 + 0x5e4) = pvVar1;
    if (pvVar1 != (void *)0x0) {
      *(int *)((int)pvVar1 + 0xa8) = param_1;
      uVar2 = FUN_000551cc(DAT_0000d5d8,pvVar1,DAT_0000d5d0,DAT_0000d5d4 /* "auto_timeout" */);
      *(undefined4 *)((int)pvVar1 + 0xa4) = uVar2;
      pvVar1 = malloc(0xac);
      *(void **)(param_1 + 0x5e8) = pvVar1;
      if (pvVar1 != (void *)0x0) {
        *(int *)((int)pvVar1 + 0xa8) = param_1;
        uVar2 = FUN_000551cc(DAT_0000d5d8,pvVar1,DAT_0000d5d0,DAT_0000d5d4 /* "auto_timeout" */);
        *(undefined4 *)((int)pvVar1 + 0xa4) = uVar2;
        return;
      }
    }
  }
  FUN_000521e4();
  return;
}


