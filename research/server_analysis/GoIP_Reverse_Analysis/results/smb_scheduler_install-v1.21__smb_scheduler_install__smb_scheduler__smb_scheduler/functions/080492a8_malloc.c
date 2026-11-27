/* FUNCTION malloc @ 080492a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * malloc(size_t __size)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_malloc_080671f4)();
  return pvVar1;
}



