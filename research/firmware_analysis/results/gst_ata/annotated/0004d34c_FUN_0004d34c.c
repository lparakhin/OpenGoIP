/* 0004d34c FUN_0004d34c */

void FUN_0004d34c(int param_1)

{
  void *__ptr;
  void *pvVar1;
  
  __ptr = *(void **)(*(int *)(param_1 + 0x60c) + 0x160);
  if (__ptr != (void *)0x0) {
    FUN_0005086c(*(undefined4 *)((int)__ptr + 4),__ptr,DAT_0004d464);
    close(*(int *)((int)__ptr + 4));
    FUN_00055200(*(undefined4 *)((int)__ptr + 0x14));
    FUN_00055200(*(undefined4 *)((int)__ptr + 0x3c));
    FUN_00055200(*(undefined4 *)((int)__ptr + 0x40));
    FUN_00055200(*(undefined4 *)((int)__ptr + 0x468));
    FUN_00055200(*(undefined4 *)((int)__ptr + 0x46c));
    FUN_00055200(*(undefined4 *)((int)__ptr + 0x470));
    while (pvVar1 = *(void **)((int)__ptr + 0x58), pvVar1 != (void *)0x0) {
      *(undefined4 *)((int)__ptr + 0x58) = *(undefined4 *)((int)pvVar1 + 0x1c);
      FUN_00055200(*(undefined4 *)((int)pvVar1 + 0x18));
      if (*(void **)((int)pvVar1 + 4) != (void *)0x0) {
        free(*(void **)((int)pvVar1 + 4));
      }
      free(pvVar1);
    }
    while (pvVar1 = *(void **)((int)__ptr + 0x54), pvVar1 != (void *)0x0) {
      *(undefined4 *)((int)__ptr + 0x54) = *(undefined4 *)((int)pvVar1 + 0x68);
      FUN_00055200(*(undefined4 *)((int)pvVar1 + 4));
      if (*(void **)((int)pvVar1 + 0xc) != (void *)0x0) {
        free(*(void **)((int)pvVar1 + 0xc));
      }
      if (*(void **)((int)pvVar1 + 0x34) != (void *)0x0) {
        free(*(void **)((int)pvVar1 + 0x34));
      }
      free(pvVar1);
    }
    FUN_00055200(*(undefined4 *)(*(int *)((int)__ptr + 0x50) + 0xc));
    free(*(void **)((int)__ptr + 0x50));
    free(*(void **)((int)__ptr + 0xc));
    free(*(void **)((int)__ptr + 0x10));
    free(__ptr);
    *(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x160) = 0;
    return;
  }
  return;
}


