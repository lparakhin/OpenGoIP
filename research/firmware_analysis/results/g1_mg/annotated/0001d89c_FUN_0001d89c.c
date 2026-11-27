/* 0001d89c FUN_0001d89c */

undefined4 FUN_0001d89c(void *param_1,int param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_2 != 4) {
    printf(DAT_0001d908 /* "hdr length = %d expecting %d\n" */,param_2,4);
    puts(DAT_0001d90c /* "Incorrect size for ChangRequest" */);
    return 0;
  }
  memcpy(param_3,param_1,4);
  uVar1 = *param_3;
  *param_3 = (uVar1 & 0xff0000) >> 8 | uVar1 >> 0x18 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  return 1;
}


