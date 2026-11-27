/* FUNCTION sqlite3_realloc @ 00025358 */

void * sqlite3_realloc(void *pOld,int nByte)

{
  void *pvVar1;
  
  if (pOld == (void *)0x0) {
    pvVar1 = sqlite3_malloc(nByte);
    return pvVar1;
  }
  if (nByte < 1) {
    sqlite3GenericFree(pOld);
    return (void *)0x0;
  }
  pvVar1 = sqlite3GenericRealloc(pOld,nByte);
  return pvVar1;
}



