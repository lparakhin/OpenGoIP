/* FUNCTION destroy_timer @ 080541e9 */

void destroy_timer(timer *timer)

{
  remove_timer(timer);
  free(timer);
  return;
}



