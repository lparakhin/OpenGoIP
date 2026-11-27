/* 0002b4bc FUN_0002b4bc */

void FUN_0002b4bc(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  memset(param_1 + 0x8c,0,0x100);
  memset((void *)((int)param_1 + 0x332),0,0x100);
  memset(param_1 + 0xb,0,0x100);
  memset((void *)((int)param_1 + 0x12e),0,0x100);
  *(undefined2 *)(param_1 + 0xcc) = 0;
  *(undefined2 *)((int)param_1 + DAT_0002b568) = 0;
  *(undefined2 *)(param_1 + 0x4b) = 0;
  *(undefined2 *)((int)param_1 + DAT_0002b56c) = 0;
  return;
}


