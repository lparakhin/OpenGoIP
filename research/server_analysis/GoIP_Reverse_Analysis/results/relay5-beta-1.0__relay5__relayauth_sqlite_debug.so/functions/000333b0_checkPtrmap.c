/* FUNCTION checkPtrmap @ 000333b0 */

void __regparm2 checkPtrmap(IntegrityCk *pCheck,Pgno iChild,u8 eType,Pgno iParent,char *zContext)

{
  int iVar1;
  u8 eType_local;
  u8 ePtrmapType;
  Pgno iPtrmapParent;
  
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
  iVar1 = ptrmapGet(pCheck->pBt,iChild,&ePtrmapType,&iPtrmapParent);
  if (iVar1 != 0) {
    checkAppendMsg(pCheck,zContext,"Failed to read ptrmap key=%d",iChild);
    return;
  }
  if ((ePtrmapType != eType) || (iPtrmapParent != iParent)) {
    checkAppendMsg(pCheck,zContext,"Bad ptr map entry key=%d expected=(%d,%d) got=(%d,%d)",iChild,
                   (uint)eType,iParent,(uint)ePtrmapType,iPtrmapParent);
  }
  return;
}



