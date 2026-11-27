/* FUNCTION destroy_timer @ 080549b6 */

void destroy_timer(timer_conflict *timer)

{
  remove_timer(timer);
  free(timer);
  return;
}



