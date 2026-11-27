/* FUNCTION sqlite3_malloc @ 00025344 */

void * sqlite3_malloc(int nByte)

{
  void *pvVar1;
  
  if (nByte < 1) {
    return (void *)0x0;
  }
  pvVar1 = sqlite3GenericMalloc(nByte);
  return pvVar1;
}



