/* FUNCTION type_copy @ 08054be5 */

int type_copy(typeinfo *ti,void *dest,void *src)

{
  int iVar1;
  
  if (ti->copy == (code *)0x0) {
    memcpy(dest,src,ti->size);
    return ti->size;
  }
                    /* Unresolved local var: _func_int_void_ptr_void_ptr * copy@[???] */
                    /* WARNING: Could not recover jumptable at 0x08054c06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*ti->copy)();
  return iVar1;
}



