/* 0001a9b0 FUN_0001a9b0 */

void FUN_0001a9b0(void *param_1)

{
  if (*(undefined4 **)((int)param_1 + 4) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)param_1 + 4))();
  }
  free(param_1);
  return;
}


