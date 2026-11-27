/* FUNCTION unixRead @ 00026234 */

int unixRead(OsFile *id,void *pBuf,int amt)

{
  OsFile *pOVar1;
  IoMethod *pIVar2;
  uint uVar3;
  int iVar4;
  
                    /* Unresolved local var: int got@[???] */
                    /* Unresolved local var: int got@[DW_OP_reg1(ECX)] */
  lseek64((int)id[3].pMethod,*(__off64_t *)(id + 6),0);
  uVar3 = read((int)id[3].pMethod,pBuf,amt);
  if (0 < (int)uVar3) {
    pOVar1 = id + 6;
    pIVar2 = pOVar1->pMethod;
    pOVar1->pMethod = (IoMethod *)((int)&pOVar1->pMethod->xClose + uVar3);
    id[7].pMethod =
         (IoMethod *)
         ((int)&(id[7].pMethod)->xClose + (uint)CARRY4((uint)pIVar2,uVar3) + ((int)uVar3 >> 0x1f));
  }
  iVar4 = 0;
  if (uVar3 != amt) {
    iVar4 = (uint)(uint3)((int)uVar3 >> 0x1f) * 0x100 + 0x20a;
  }
  return iVar4;
}



