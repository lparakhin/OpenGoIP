/* FUNCTION group_destory @ 0804d6d1 */

void group_destory(undefined4 *param_1)

{
  unregister_group(*param_1);
  destroy_timer(param_1[2]);
  if (param_1[3] != 0) {
    destroy_timer(param_1[3]);
  }
  if (param_1[5] != 0) {
    destroy_timer(param_1[5]);
  }
  if (param_1[4] != 0) {
    destroy_timer(param_1[4]);
  }
  free(param_1);
  return;
}



