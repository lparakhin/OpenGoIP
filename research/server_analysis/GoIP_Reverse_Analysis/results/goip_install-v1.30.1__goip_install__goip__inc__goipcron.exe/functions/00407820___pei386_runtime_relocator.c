/* FUNCTION __pei386_runtime_relocator @ 00407820 */

void __pei386_runtime_relocator(void)

{
  int *piVar1;
  
  for (piVar1 = &__RUNTIME_PSEUDO_RELOC_LIST_END__; piVar1 < &__RUNTIME_PSEUDO_RELOC_LIST_END__;
      piVar1 = piVar1 + 2) {
    *(int *)(piVar1[1] + 0x400000) = *(int *)(piVar1[1] + 0x400000) + *piVar1;
  }
  return;
}



