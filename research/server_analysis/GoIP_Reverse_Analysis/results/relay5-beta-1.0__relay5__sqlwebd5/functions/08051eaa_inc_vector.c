/* FUNCTION inc_vector @ 08051eaa */

int inc_vector(app_optent *ent)

{
  void *pvVar1;
  
                    /* Unresolved local var: long * lp@[???] */
  if (ent->vector == (void *)0x0) {
    pvVar1 = malloc(4);
    ent->vector = pvVar1;
  }
  *(int *)ent->vector = *(int *)ent->vector + 1;
  return 0;
}



