/* FUNCTION memblk_free @ 08054d84 */

void memblk_free(memblk **ppmemblk)

{
  memblk *pmVar1;
  memblk *__ptr;
  
                    /* Unresolved local var: memblk * p@[???]
                       Unresolved local var: int total@[???] */
  __ptr = *ppmemblk;
  *ppmemblk = (memblk *)0x0;
  while (__ptr != (memblk *)0x0) {
                    /* Unresolved local var: memblk * tmp@[???] */
    pmVar1 = __ptr->next;
    free(__ptr);
    __ptr = pmVar1;
  }
  return;
}



