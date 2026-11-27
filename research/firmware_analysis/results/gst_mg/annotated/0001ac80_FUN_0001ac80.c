/* 0001ac80 FUN_0001ac80 */

undefined4 FUN_0001ac80(undefined4 param_1,void *param_2,uint param_3,uint param_4)

{
  void *__src;
  undefined4 uVar1;
  void *__src_00;
  size_t sVar2;
  void *__dest;
  size_t __size;
  
  if ((int)param_4 < 4) {
    fprintf((FILE *)*DAT_0001ad5c,DAT_0001ad6c /* "%s:%s:%d: encrypt length is too short\n" */,DAT_0001ad64 /* "et263_crypt.c" */,DAT_0001ad68 /* "convert_16_encode" */,0x1e);
    uVar1 = 0xffffffff;
  }
  else if ((int)param_3 < 4) {
    fprintf((FILE *)*DAT_0001ad5c,DAT_0001ad60 /* "%s:%s:%d: Warning: encrypt length is less than 4\n" */,DAT_0001ad64 /* "et263_crypt.c" */,DAT_0001ad68 /* "convert_16_encode" */,0x23);
    uVar1 = 0;
  }
  else {
    if ((int)param_3 < (int)param_4) {
      __size = param_3 & 0xfffffffc;
    }
    else {
      __size = param_4 & 0xfffffffc;
    }
    __src = malloc(__size);
    __dest = (void *)((int)__src + (__size - 2));
    __src_00 = param_2;
    sVar2 = __size;
    do {
      sVar2 = sVar2 - 2;
      memcpy(__dest,__src_00,2);
      __src_00 = (void *)((int)__src_00 + 2);
      __dest = (void *)((int)__dest + -2);
    } while (0 < (int)sVar2);
    memcpy(param_2,__src,__size);
    free(__src);
    uVar1 = 0;
  }
  return uVar1;
}


