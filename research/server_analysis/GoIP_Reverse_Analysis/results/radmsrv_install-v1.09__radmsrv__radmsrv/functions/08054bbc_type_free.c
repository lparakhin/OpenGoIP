/* FUNCTION type_free @ 08054bbc */

void type_free(typeinfo *ti,void *p)

{
  if (ti->free != (code *)0x0) {
                    /* Unresolved local var: _func_void_void_ptr * free@[???] */
    (*ti->free)(p);
  }
  free(p);
  return;
}



