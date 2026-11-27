/* FUNCTION binCollFunc @ 00024cc0 */

int binCollFunc(void *NotUsed,int nKey1,void *pKey1,int nKey2,void *pKey2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: int n@[DW_OP_reg0(EAX)] */
  iVar1 = nKey2;
  if (nKey1 < nKey2) {
    iVar1 = nKey1;
  }
  bVar2 = false;
  bVar3 = true;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar2 = *(byte *)pKey1 < *(byte *)pKey2;
    bVar3 = *(byte *)pKey1 == *(byte *)pKey2;
    pKey1 = (byte *)((int)pKey1 + 1);
    pKey2 = (byte *)((int)pKey2 + 1);
  } while (bVar3);
  iVar1 = (int)(char)((!bVar2 && !bVar3) - bVar2);
  if (iVar1 == 0) {
    iVar1 = nKey1 - nKey2;
  }
  return iVar1;
}



