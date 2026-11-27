/* 0001ca44 destroy_timer */

void destroy_timer(void *param_1)

{
  remove_timer();
  free(param_1);
  return;
}


