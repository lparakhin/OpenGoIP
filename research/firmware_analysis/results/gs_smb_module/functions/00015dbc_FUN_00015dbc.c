/* 00015dbc FUN_00015dbc */

undefined4 FUN_00015dbc(int param_1,char *param_2,size_t param_3)

{
  void *__dest;
  void *__ptr;
  uint uVar1;
  
  uVar1 = 0;
  __ptr = *(void **)(param_1 + 0xc);
  if (__ptr == (void *)0x0) {
    __ptr = malloc(0x10);
  }
  else {
    for (; *(int *)((int)__ptr + uVar1 * 4) != 0; uVar1 = uVar1 + 1) {
    }
    if ((uVar1 & 3) != 0) goto LAB_00015e30;
    __ptr = realloc(__ptr,(uVar1 + 4) * 4);
  }
  if (__ptr == (void *)0x0) {
    return 0xffffffff;
  }
  *(void **)(param_1 + 0xc) = __ptr;
LAB_00015e30:
  if ((int)param_3 < 1) {
    param_3 = strlen(param_2);
  }
  __dest = malloc(param_3 + 1);
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_2,param_3);
    *(undefined1 *)((int)__dest + param_3) = 0;
    *(void **)((int)__ptr + uVar1 * 4) = __dest;
    *(undefined4 *)((int)__ptr + (uVar1 + 1) * 4) = 0;
    return 0;
  }
  return 0xffffffff;
}


