/* 00010060 FUN_00010060 */

void FUN_00010060(int param_1,int param_2,int param_3)

{
  void *pvVar1;
  int iVar2;
  void *__ptr;
  code *UNRECOVERED_JUMPTABLE_00;
  
  __ptr = *(void **)(param_1 + 4);
  if (__ptr == (void *)0x0) {
    return;
  }
  if ((*(int *)((int)__ptr + 4) == param_2) && (*(int *)((int)__ptr + 8) == param_3)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)__ptr + 0xc);
  }
  else {
    iVar2 = *(int *)((int)__ptr + 0xc);
    pvVar1 = __ptr;
    while( true ) {
      if (iVar2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000100ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(0xffffffff);
        return;
      }
      __ptr = *(void **)((int)pvVar1 + 0xc);
      if ((*(int *)((int)__ptr + 4) == param_2) && (*(int *)((int)__ptr + 8) == param_3)) break;
      iVar2 = *(int *)((int)__ptr + 0xc);
      pvVar1 = __ptr;
    }
    *(undefined4 *)((int)pvVar1 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
  }
  free(__ptr);
                    /* WARNING: Could not recover jumptable at 0x000100ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(0);
  return;
}


