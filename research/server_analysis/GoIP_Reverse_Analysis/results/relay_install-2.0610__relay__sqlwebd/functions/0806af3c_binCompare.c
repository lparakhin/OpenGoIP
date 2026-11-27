/* FUNCTION binCompare @ 0806af3c */

int32_t binCompare(void *pKey1,int32_t n1,void *pKey2,int32_t n2)

{
  int32_t iVar1;
  bool bVar2;
  bool bVar3;
  
  if (n1 == n2) {
    bVar2 = false;
    bVar3 = true;
    do {
      if (n1 == 0) break;
      n1 = n1 + -1;
      bVar2 = *(byte *)pKey1 < *(byte *)pKey2;
      bVar3 = *(byte *)pKey1 == *(byte *)pKey2;
      pKey1 = (byte *)((int)pKey1 + 1);
      pKey2 = (byte *)((int)pKey2 + 1);
    } while (bVar3);
    iVar1 = (int32_t)(char)((!bVar2 && !bVar3) - bVar2);
  }
  else {
    iVar1 = 1;
  }
  return iVar1;
}



