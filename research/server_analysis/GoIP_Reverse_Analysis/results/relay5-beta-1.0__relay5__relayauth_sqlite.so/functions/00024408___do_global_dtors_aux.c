/* FUNCTION __do_global_dtors_aux @ 00024408 */

void __regparm3 __do_global_dtors_aux(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  
  if (completed_1 == '\0') {
    if (PTR___cxa_finalize_000658fc != (undefined *)0x0) {
      __cxa_finalize(__dso_handle);
    }
    while( true ) {
      pcVar1 = *(code **)p_0;
      if (pcVar1 == (code *)0x0) break;
      p_0 = p_0 + 4;
      (*pcVar1)(param_2);
    }
    completed_1 = '\x01';
  }
  return;
}



