/* FUNCTION destroy_timer @ 08054a74 */

void destroy_timer(timer *timer)

{
  remove_timer(timer);
  free(timer);
  return;
}



