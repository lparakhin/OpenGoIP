/* 0000af88 FUN_0000af88 */

void FUN_0000af88(int param_1)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  
  iVar1 = FUN_00011018(*(undefined4 *)(param_1 + 0x24c));
  while ((iVar1 != 0 && (__ptr = (void *)FUN_00011030(iVar1), __ptr != (void *)0x0))) {
    iVar1 = FUN_00011028(iVar1);
    FUN_00010dec(*(undefined4 *)(param_1 + 0x24c),__ptr);
    free(*(void **)((int)__ptr + 4));
    FUN_00015cf4(*(undefined4 *)((int)__ptr + 0xc));
    free(__ptr);
  }
  iVar1 = FUN_00011018(*(undefined4 *)(param_1 + 0x248));
  while ((iVar1 != 0 && (iVar2 = FUN_00011030(iVar1), iVar2 != 0))) {
    iVar1 = FUN_00011028(iVar1);
    FUN_0000bf0c(iVar2);
  }
  memset((void *)(param_1 + 0x274),0,0x200);
  *(undefined4 *)(param_1 + 0x474) = 0;
  *(undefined1 *)(param_1 + 0x268) = 0;
  *(undefined1 *)(param_1 + 600) = 0;
  *(undefined1 *)(param_1 + 0x259) = 0;
  *(undefined1 *)(param_1 + 0x25a) = 0;
  *(undefined1 *)(param_1 + 0x25b) = 0;
  *(undefined4 *)(param_1 + 0x264) = 0;
  return;
}


