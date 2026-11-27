/* FUNCTION single_shot_call_back @ 08054a3a */

void single_shot_call_back(void **d)

{
                    /* Unresolved local var: _func_void_void_ptr * callback@[???] */
  (*d[1])(*d);
  destroy_timer(d[2]);
  free(d);
  return;
}



