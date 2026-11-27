/* FUNCTION set_long_vector @ 08051980 */

int set_long_vector(app_optent *ent,long value)

{
  void *pvVar1;
  
                    /* Unresolved local var: long * lp@[???] */
  if (ent->vector == (void *)0x0) {
    pvVar1 = malloc(4);
    ent->vector = pvVar1;
  }
  *(long *)ent->vector = value;
  return 0;
}



