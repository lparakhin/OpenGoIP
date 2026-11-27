/* 000157ec FUN_000157ec */

undefined4 FUN_000157ec(int param_1,void *param_2,undefined4 *param_3)

{
  void *__src;
  
  __src = (void *)((param_1 + -1) * 0x204 + DAT_00015824);
  memcpy(param_2,__src,*(size_t *)((int)__src + 0x200));
  *param_3 = *(undefined4 *)((int)__src + 0x200);
  return 0;
}


