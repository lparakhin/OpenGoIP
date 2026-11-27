/* FUNCTION binCompare @ 0003d608 */

int binCompare(void *pKey1,int n1,void *pKey2,int n2)

{
  bool bVar1;
  bool bVar2;
  
  if (n1 != n2) {
    return 1;
  }
  bVar1 = false;
  bVar2 = true;
  do {
    if (n1 == 0) break;
    n1 = n1 + -1;
    bVar1 = *(byte *)pKey1 < *(byte *)pKey2;
    bVar2 = *(byte *)pKey1 == *(byte *)pKey2;
    pKey1 = (byte *)((int)pKey1 + 1);
    pKey2 = (byte *)((int)pKey2 + 1);
  } while (bVar2);
  return (int)(char)((!bVar1 && !bVar2) - bVar1);
}



