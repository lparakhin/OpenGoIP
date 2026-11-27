/* FUNCTION destroy_timer @ 0805a54f */

void destroy_timer(void *param_1)

{
  remove_timer(param_1);
  free(param_1);
  return;
}



