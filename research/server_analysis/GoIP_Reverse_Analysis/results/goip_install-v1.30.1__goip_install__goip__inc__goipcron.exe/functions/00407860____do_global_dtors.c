/* FUNCTION ___do_global_dtors @ 00407860 */

void ___do_global_dtors(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)p_0;
  while (iVar2 != 0) {
    (**(code **)p_0)();
    piVar1 = (int *)(p_0 + 4);
    p_0 = p_0 + 4;
    iVar2 = *piVar1;
  }
  return;
}



