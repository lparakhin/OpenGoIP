/* 0001cf48 FUN_0001cf48 */

undefined4 FUN_0001cf48(int param_1,int param_2,int param_3)

{
  void *pvVar1;
  undefined4 uVar2;
  void *__ptr;
  code *UNRECOVERED_JUMPTABLE;
  
  __ptr = *(void **)(param_1 + 4);
  if (__ptr == (void *)0x0) {
    return 0xffffffff;
  }
  if ((*(int *)((int)__ptr + 4) == param_2) && (*(int *)((int)__ptr + 8) == param_3)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)__ptr + 0xc);
  }
  else {
    pvVar1 = __ptr;
    __ptr = *(void **)((int)__ptr + 0xc);
    while( true ) {
      if (__ptr == (void *)0x0) {
        return 0xffffffff;
      }
      if ((*(int *)((int)__ptr + 4) == param_2) && (*(int *)((int)__ptr + 8) == param_3)) break;
      pvVar1 = __ptr;
      __ptr = *(void **)((int)__ptr + 0xc);
    }
    *(undefined4 *)((int)pvVar1 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
  }
  free(__ptr);
                    /* WARNING: Could not recover jumptable at 0x0001cfb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*UNRECOVERED_JUMPTABLE)(0);
  return uVar2;
}


