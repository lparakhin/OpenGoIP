/* FUNCTION sqlite3BtreeBeginTrans @ 0805ddcc */

int32_t sqlite3BtreeBeginTrans(Btree *pBt,int32_t wrflag)

{
  int iVar1;
  int32_t iVar2;
  int iVar3;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)] */
  if ((pBt->inTrans == '\x02') || ((pBt->inTrans == '\x01' && (wrflag == 0)))) {
    iVar1 = 0;
  }
  else {
    iVar3 = 0;
    if ((pBt->readOnly == '\0') || (iVar1 = 8, wrflag == 0)) {
      do {
        iVar1 = iVar3;
        if (pBt->pPage1 == (MemPage *)0x0) {
          iVar1 = lockBtree(pBt);
        }
        if (iVar1 == 0) {
          if (wrflag != 0) {
            iVar1 = sqlite3pager_begin(pBt->pPage1->aData,(uint)(1 < wrflag));
            if (iVar1 != 0) goto LAB_0805de54;
            iVar1 = newDatabase(pBt);
          }
          if (iVar1 != 0) goto LAB_0805de54;
          pBt->inTrans = '\x02' - (wrflag == 0);
          if (wrflag != 0) {
            pBt->inStmt = '\0';
          }
        }
        else {
LAB_0805de54:
          unlockBtreeIfUnused(pBt);
        }
        if ((iVar1 != 5) || (pBt->inTrans != '\0')) break;
        iVar2 = sqlite3InvokeBusyHandler(pBt->pBusyHandler);
        iVar3 = iVar1;
      } while (iVar2 != 0);
    }
  }
  return iVar1;
}



