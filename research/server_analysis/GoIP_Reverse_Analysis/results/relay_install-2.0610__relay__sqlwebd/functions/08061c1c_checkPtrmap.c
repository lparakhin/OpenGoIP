/* FUNCTION checkPtrmap @ 08061c1c */

void checkPtrmap(IntegrityCk *pCheck,Pgno iChild,u8 eType,Pgno iParent,char *zContext)

{
  int32_t iVar1;
  u8 ePtrmapType;
  Pgno iPtrmapParent;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
  iVar1 = ptrmapGet(pCheck->pBt,iChild,&ePtrmapType,&iPtrmapParent);
  if (iVar1 == 0) {
    if ((ePtrmapType != eType) || (iPtrmapParent != iParent)) {
      checkAppendMsg(pCheck,zContext,"Bad ptr map entry key=%d expected=(%d,%d) got=(%d,%d)",iChild,
                     (uint)eType,iParent,(uint)ePtrmapType,iPtrmapParent);
    }
  }
  else {
    checkAppendMsg(pCheck,zContext,"Failed to read ptrmap key=%d",iChild);
  }
  return;
}



