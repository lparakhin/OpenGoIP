/* 00014d64 httpdDestroy */

void httpdDestroy(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(void **)((int)param_1 + 0x428) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x428));
  }
  free(param_1);
  return;
}


