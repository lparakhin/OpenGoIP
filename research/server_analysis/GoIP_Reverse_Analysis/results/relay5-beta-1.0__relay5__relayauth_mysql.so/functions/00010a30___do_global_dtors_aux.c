/* FUNCTION __do_global_dtors_aux @ 00010a30 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

undefined * __do_global_dtors_aux(void)

{
  code *pcVar1;
  undefined *local_c;
  
  local_c = (undefined *)0x10a39;
  if (completed_5691 == '\0') {
    if (PTR___cxa_finalize_000127d0 != (undefined *)0x0) {
      local_c = __dso_handle;
      __cxa_finalize();
    }
    while( true ) {
      pcVar1 = *(code **)p_5689;
      if (pcVar1 == (code *)0x0) break;
      p_5689 = p_5689 + 4;
      (*pcVar1)();
    }
    completed_5691 = '\x01';
  }
  return local_c;
}



