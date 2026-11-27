/* 0001d2b8 FUN_0001d2b8 */

undefined4 FUN_0001d2b8(int param_1,void *param_2,uint *param_3)

{
  if (((*(int *)(param_1 + 0x2c) != 0) || (*(int *)(param_1 + 0x4c) == 4)) && (0xf < *param_3)) {
    memcpy(param_2,(void *)(param_1 + 100),0x10);
    return 0;
  }
  *(undefined4 *)(param_1 + 0x48) = 0x16;
  return 0xffffffff;
}


