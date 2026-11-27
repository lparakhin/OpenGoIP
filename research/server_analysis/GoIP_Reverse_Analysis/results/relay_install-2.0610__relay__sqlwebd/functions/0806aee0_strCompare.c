/* FUNCTION strCompare @ 0806aee0 */

int32_t strCompare(void *pKey1,int32_t n1,void *pKey2,int32_t n2)

{
  int32_t iVar1;
  
  if (n1 == n2) {
    iVar1 = sqlite3StrNICmp(pKey1,pKey2,n1);
    return iVar1;
  }
  return 1;
}



