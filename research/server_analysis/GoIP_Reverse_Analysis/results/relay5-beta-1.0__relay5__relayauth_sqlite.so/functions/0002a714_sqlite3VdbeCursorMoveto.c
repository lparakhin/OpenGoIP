/* FUNCTION sqlite3VdbeCursorMoveto @ 0002a714 */

int sqlite3VdbeCursorMoveto(Cursor *p)

{
  int iVar1;
  i64 *pKey;
  undefined4 uVar2;
  undefined4 uVar3;
  int res;
  
  if (p->deferredMoveto != '\0') {
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
    if (p->isTable == '\0') {
      uVar3 = 0;
      uVar2 = 8;
      pKey = &p->movetoTarget;
    }
    else {
      uVar3 = *(undefined4 *)((int)&p->movetoTarget + 4);
      uVar2 = (undefined4)p->movetoTarget;
      pKey = (i64 *)0x0;
    }
    iVar1 = sqlite3BtreeMoveto(p->pCursor,pKey,CONCAT44(uVar3,uVar2),&res);
    if (iVar1 != 0) {
      return iVar1;
    }
    *p->pIncrKey = '\0';
    *(int *)&p->lastRowid = (int)p->movetoTarget;
    uVar3 = *(undefined4 *)((int)&p->movetoTarget + 4);
    p->rowidIsValid = res == 0;
    *(undefined4 *)((int)&p->lastRowid + 4) = uVar3;
    if ((res < 0) && (iVar1 = sqlite3BtreeNext(p->pCursor,&res), iVar1 != 0)) {
      return iVar1;
    }
    p->deferredMoveto = '\0';
    p->cacheStatus = 0;
  }
  return 0;
}



