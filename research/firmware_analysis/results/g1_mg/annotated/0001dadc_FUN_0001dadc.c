/* 0001dadc FUN_0001dadc */

undefined4 FUN_0001dadc(void *param_1,int param_2,void *param_3)

{
  if (param_2 != 0x14) {
    puts(DAT_0001db18 /* "MessageIntegrity must be 20 bytes" */);
    return 0;
  }
  memcpy(param_3,param_1,0x14);
  return 1;
}


