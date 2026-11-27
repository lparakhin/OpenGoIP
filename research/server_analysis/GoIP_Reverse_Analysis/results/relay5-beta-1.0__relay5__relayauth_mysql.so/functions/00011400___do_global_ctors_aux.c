/* FUNCTION __do_global_ctors_aux @ 00011400 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

void __do_global_ctors_aux(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  
  puVar2 = &__CTOR_LIST__;
  if (__CTOR_LIST__ != (code *)0xffffffff) {
    pcVar1 = __CTOR_LIST__;
    do {
      (*pcVar1)();
      pcVar1 = (code *)puVar2[-1];
      puVar2 = puVar2 + -1;
    } while (pcVar1 != (code *)0xffffffff);
  }
  return;
}



