/* FUNCTION telpush @ 004070e3 */

void telpush(long param_1)

{
  **(undefined8 **)(param_1 + 0xb0) = *(undefined8 *)((long)*(int *)(param_1 + 0xd8) * 8 + telhead);
  *(undefined8 *)(telhead + (long)*(int *)(param_1 + 0xd8) * 8) = *(undefined8 *)(param_1 + 0xb0);
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  return;
}



