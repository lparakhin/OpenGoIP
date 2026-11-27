/* FUNCTION memblk_alloc @ 08054db1 */

void * memblk_alloc(memblk **ppmemblk,size_t nbytes)

{
  uint uVar1;
  memblk *pmVar2;
  byte bVar3;
  size_t sVar4;
  uint uVar5;
  size_t __size;
  memblk *pmVar6;
  
                    /* Unresolved local var: memblk * ptr@[???]
                       Unresolved local var: void * res@[???] */
  if (ppmemblk != (memblk **)0x0) {
    uVar5 = nbytes + 3 & 0xfffffffc;
    pmVar2 = *ppmemblk;
    if (0xfff8 < uVar5) {
      dlog(0,"memblk_alloc","utils.c",0x6d,"requested block size exceeds the maximun limit(%d): %d",
           0xfff8,uVar5,ppmemblk);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    for (; pmVar2 != (memblk *)0x0; pmVar2 = pmVar2->next) {
      uVar1 = pmVar2->free;
      if (uVar5 <= uVar1) {
        pmVar2->free = uVar1 - uVar5;
        return (void *)((int)pmVar2 + (pmVar2->size - uVar1) + 0xc);
      }
    }
                    /* Unresolved local var: size_t sz@[???] */
                    /* Unresolved local var: int m@[???] */
    bVar3 = 0xc;
    for (uVar1 = uVar5 + 8 >> 0xc; uVar1 != 0; uVar1 = uVar1 >> 1) {
      bVar3 = bVar3 + 1;
    }
    __size = 1 << (bVar3 & 0x1f);
    pmVar2 = malloc(__size);
    if (pmVar2 != (memblk *)0x0) {
      pmVar6 = pmVar2;
      for (sVar4 = __size; sVar4 != 0; sVar4 = sVar4 - 1) {
        *(undefined1 *)&pmVar6->next = 0;
        pmVar6 = (memblk *)((int)&pmVar6->next + 1);
      }
      pmVar2->next = *ppmemblk;
      pmVar2->size = __size - 8;
      pmVar2->free = (__size - 8) - uVar5;
      *ppmemblk = pmVar2;
      return pmVar2->data;
    }
  }
  return (void *)0x0;
}



