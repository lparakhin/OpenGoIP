/* FUNCTION sqlite3ArrayAllocate @ 08065ea0 */

int32_t sqlite3ArrayAllocate(void **ppArray,int32_t szEntry,int32_t initSize)

{
  void **ppvVar1;
  void *pvVar2;
  void *pvVar3;
  int32_t newSize;
  
                    /* Unresolved local var: char * p@[???]
                       Unresolved local var: int32_t * an@[DW_OP_reg3(EBX)] */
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
                    /* Unresolved local var: void * __s@[???] */
  memset((void *)((int)*ppvVar1 * szEntry + (int)*ppArray),0,szEntry);
  pvVar2 = *ppvVar1;
  *ppvVar1 = (void *)((int)pvVar2 + 1);
  return (int32_t)pvVar2;
}



