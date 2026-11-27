/* 0001ab9c FUN_0001ab9c */

undefined4 FUN_0001ab9c(undefined4 param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  void *__src;
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  size_t sVar4;
  size_t __size;
  
  if ((int)param_4 < 2) {
    fprintf((FILE *)*DAT_0001ac68,DAT_0001ac78 /* "%s:%s:%d: encrypt length is too short\n" */,DAT_0001ac70 /* "et263_crypt.c" */,DAT_0001ac74 /* "convert_8_encode" */,0x68);
    uVar1 = 0xffffffff;
  }
  else if ((int)param_3 < 2) {
    fprintf((FILE *)*DAT_0001ac68,DAT_0001ac6c /* "%s:%s:%d: Warning: encrypt length is less than 4\n" */,DAT_0001ac70 /* "et263_crypt.c" */,DAT_0001ac74 /* "convert_8_encode" */,0x6d);
    uVar1 = 0;
  }
  else {
    if ((int)param_3 < (int)param_4) {
      __size = param_3 & 0xfffffffe;
    }
    else {
      __size = param_4 & 0xfffffffe;
    }
    __src = malloc(__size);
    puVar2 = (undefined1 *)((int)__src + (__size - 1));
    puVar3 = param_2;
    sVar4 = __size;
    do {
      sVar4 = sVar4 - 1;
      *puVar2 = *puVar3;
      puVar2 = puVar2 + -1;
      puVar3 = puVar3 + 1;
    } while (0 < (int)sVar4);
    memcpy(param_2,__src,__size);
    free(__src);
    uVar1 = 0;
  }
  return uVar1;
}


