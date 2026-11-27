/* FUNCTION telpush @ 0805245c */

void telpush(int param_1)

{
  **(undefined4 **)(param_1 + 0xa4) = *(undefined4 *)(*(int *)(param_1 + 0xbc) * 4 + telhead);
  *(undefined4 *)(*(int *)(param_1 + 0xbc) * 4 + telhead) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  return;
}



