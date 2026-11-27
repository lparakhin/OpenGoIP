/* 00031350 FUN_00031350 */

void FUN_00031350(int param_1,char *param_2)

{
  memset((void *)(param_1 + 4),0,0x6e);
  *(undefined2 *)(param_1 + 4) = 1;
  strncpy((char *)(param_1 + 6),param_2,0x6b);
  *(undefined4 *)(param_1 + 0x84) = 0x6e;
  return;
}


