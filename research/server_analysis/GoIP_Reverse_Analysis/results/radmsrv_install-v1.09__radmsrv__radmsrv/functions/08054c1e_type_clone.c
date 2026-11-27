/* FUNCTION type_clone @ 08054c1e */

void * type_clone(typeinfo *ti,void *src)

{
  void *dest;
  int iVar1;
  void *pvVar2;
  
                    /* Unresolved local var: void * p@[???] */
  dest = malloc(ti->size);
  pvVar2 = dest;
  if (dest != (void *)0x0) {
    iVar1 = type_copy(ti,dest,src);
    if (iVar1 < 0) {
      pvVar2 = (void *)0x0;
      free(dest);
    }
  }
  return pvVar2;
}



