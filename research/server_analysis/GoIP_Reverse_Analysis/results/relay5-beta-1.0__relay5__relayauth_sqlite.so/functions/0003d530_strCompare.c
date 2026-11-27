/* FUNCTION strCompare @ 0003d530 */

int strCompare(void *pKey1,int n1,void *pKey2,int n2)

{
  int iVar1;
  
  if (n1 == n2) {
    iVar1 = sqlite3StrNICmp(pKey1,pKey2,n1);
    return iVar1;
  }
  return 1;
}



