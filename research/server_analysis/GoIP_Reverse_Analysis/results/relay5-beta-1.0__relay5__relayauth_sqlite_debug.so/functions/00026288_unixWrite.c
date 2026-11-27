/* FUNCTION unixWrite @ 00026288 */

int unixWrite(OsFile *id,void *pBuf,int amt)

{
  OsFile *pOVar1;
  IoMethod *pIVar2;
  uint uVar3;
  
                    /* Unresolved local var: int wrote@[DW_OP_reg0(EAX)] */
  while( true ) {
    if (amt < 1) {
      return 0;
    }
                    /* Unresolved local var: int got@[DW_OP_reg1(ECX)] */
    lseek64((int)id[3].pMethod,*(__off64_t *)(id + 6),0);
    uVar3 = write((int)id[3].pMethod,pBuf,amt);
    if ((int)uVar3 < 1) break;
    pOVar1 = id + 6;
    pIVar2 = pOVar1->pMethod;
    pOVar1->pMethod = (IoMethod *)((int)&pOVar1->pMethod->xClose + uVar3);
    id[7].pMethod =
         (IoMethod *)
         ((int)&(id[7].pMethod)->xClose + (uint)CARRY4((uint)pIVar2,uVar3) + ((int)uVar3 >> 0x1f));
    amt = amt - uVar3;
    pBuf = (void *)((int)pBuf + uVar3);
  }
  return ((int)uVar3 >> 0x1f & 0x2fdU) + 0xd;
}



