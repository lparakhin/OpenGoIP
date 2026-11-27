/* FUNCTION type_create @ 08054c63 */

void * type_create(typeinfo *ti,...)

{
  undefined1 *__ptr;
  int iVar1;
  size_t sVar2;
  undefined4 extraout_EDX;
  undefined1 *puVar3;
  undefined1 uStack00000008;
  
                    /* Unresolved local var: void * p@[???] */
  __ptr = malloc(ti->size);
  if (__ptr != (undefined1 *)0x0) {
    if (ti->init == (void *)0x0) {
      puVar3 = __ptr;
      for (sVar2 = ti->size; sVar2 != 0; sVar2 = sVar2 - 1) {
        *puVar3 = 0;
        puVar3 = puVar3 + 1;
      }
    }
    else {
                    /* Unresolved local var: va_list ap@[???]
                       Unresolved local var: _func_int_void_ptr_va_list * init@[???] */
      iVar1 = (*ti->init)(__ptr,&uStack00000008,extraout_EDX,extraout_EDX);
      if (iVar1 < 0) {
        free(__ptr);
        __ptr = (undefined1 *)0x0;
      }
    }
  }
  return __ptr;
}



