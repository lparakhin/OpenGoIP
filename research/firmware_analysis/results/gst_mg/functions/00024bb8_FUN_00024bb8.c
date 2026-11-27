/* 00024bb8 FUN_00024bb8 */

undefined4 FUN_00024bb8(undefined4 *param_1,char *param_2,size_t param_3)

{
  void *__dest;
  size_t __size;
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *__ptr;
  
  __ptr = (int *)*param_1;
  if (__ptr == (int *)0x0) {
    __ptr = (int *)malloc(0x10);
    if (__ptr == (int *)0x0) {
      return 0xffffffff;
    }
    *param_1 = __ptr;
    uVar3 = 0;
  }
  else {
    if (*__ptr == 0) {
      __size = 0x10;
      uVar3 = 0;
    }
    else {
      piVar1 = __ptr;
      uVar3 = 0;
      do {
        uVar2 = uVar3;
        piVar1 = piVar1 + 1;
        uVar3 = uVar2 + 1;
      } while (*piVar1 != 0);
      if ((uVar3 & 3) != 0) goto LAB_00024c08;
      __size = (uVar2 + 5) * 4;
    }
    __ptr = (int *)realloc(__ptr,__size);
    if (__ptr == (int *)0x0) {
      return 0xffffffff;
    }
    *param_1 = __ptr;
  }
LAB_00024c08:
  if ((int)param_3 < 1) {
    param_3 = strlen(param_2);
    __dest = malloc(param_3 + 1);
  }
  else {
    __dest = malloc(param_3 + 1);
  }
  if (__dest == (void *)0x0) {
    return 0xffffffff;
  }
  memcpy(__dest,param_2,param_3);
  *(undefined1 *)((int)__dest + param_3) = 0;
  __ptr[uVar3] = (int)__dest;
  __ptr[uVar3 + 1] = 0;
  return 0;
}


