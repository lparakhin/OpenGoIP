/* FUNCTION sqlite3ArrayAllocate @ 000363f0 */

int sqlite3ArrayAllocate(void **ppArray,int szEntry,int initSize)

{
  void **ppvVar1;
  void *pvVar2;
  void *pvVar3;
  int newSize;
  
                    /* Unresolved local var: char * p@[???]
                       Unresolved local var: int * an@[DW_OP_reg3(EBX)] */
  ppvVar1 = ppArray + 1;
  if ((int)ppArray[2] <= (int)ppArray[1]) {
                    /* Unresolved local var: void * pNew@[DW_OP_reg2(EDX)] */
    pvVar2 = (void *)(initSize + (int)ppArray[2] * 2);
    pvVar3 = sqlite3Realloc(*ppArray,(int)pvVar2 * szEntry);
    if (pvVar3 == (void *)0x0) {
      return -1;
    }
    ppArray[2] = pvVar2;
    *ppArray = pvVar3;
  }
  memset((void *)((int)*ppvVar1 * szEntry + (int)*ppArray),0,szEntry);
  pvVar2 = *ppvVar1;
  *ppvVar1 = (void *)((int)pvVar2 + 1);
  return (int)pvVar2;
}



