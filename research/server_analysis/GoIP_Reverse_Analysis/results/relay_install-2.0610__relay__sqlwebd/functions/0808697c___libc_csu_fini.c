/* FUNCTION __libc_csu_fini @ 0808697c */

void __libc_csu_fini(void)

{
  int iVar1;
  
  iVar1 = 0;
  while (iVar1 = iVar1 + -1, iVar1 != -1) {
    (*(code *)(&__CTOR_LIST__)[iVar1])();
  }
  _fini();
  return;
}



