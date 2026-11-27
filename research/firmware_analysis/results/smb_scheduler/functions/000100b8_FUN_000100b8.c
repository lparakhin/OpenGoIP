/* 000100b8 FUN_000100b8 */

void FUN_000100b8(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int *__ptr;
  int iVar2;
  
  __ptr = (int *)FUN_0000a488(*param_1,param_2,param_3);
  if (__ptr != (int *)0x0) {
    iVar2 = *__ptr;
    FUN_0001bb94(iVar2,__ptr[1],*(undefined1 *)((int)__ptr + 0xe));
    if (*(char *)((int)__ptr + 0xe) == '\x01') {
      uVar1 = *(undefined4 *)(iVar2 + 0xc);
    }
    else {
      uVar1 = *(undefined4 *)(iVar2 + 0x10);
    }
    FUN_0001ef40(uVar1,__ptr);
    if ((void *)__ptr[10] != (void *)0x0) {
      free((void *)__ptr[10]);
    }
    if ((void *)__ptr[0xb] != (void *)0x0) {
      free((void *)__ptr[0xb]);
    }
    if ((void *)__ptr[0xc] != (void *)0x0) {
      free((void *)__ptr[0xc]);
    }
    FUN_00009b48(__ptr);
    free(__ptr);
    return;
  }
  return;
}


