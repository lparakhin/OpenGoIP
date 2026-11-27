/* FUNCTION dfltCompare @ 0002f51c */

int dfltCompare(void *NotUsed,int n1,void *p1,int n2,void *p2)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  
                    /* Unresolved local var: int c@[DW_OP_reg0(EAX)] */
  iVar1 = n2;
  if (n1 < n2) {
    iVar1 = n1;
  }
  bVar2 = false;
  bVar3 = true;
  do {
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    bVar2 = *(byte *)p1 < *(byte *)p2;
    bVar3 = *(byte *)p1 == *(byte *)p2;
    p1 = (byte *)((int)p1 + 1);
    p2 = (byte *)((int)p2 + 1);
  } while (bVar3);
  iVar1 = (int)(char)((!bVar2 && !bVar3) - bVar2);
  if (iVar1 == 0) {
    iVar1 = n1 - n2;
  }
  return iVar1;
}



