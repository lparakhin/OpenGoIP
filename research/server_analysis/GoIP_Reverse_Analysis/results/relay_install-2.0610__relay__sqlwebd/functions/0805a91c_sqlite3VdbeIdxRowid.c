/* FUNCTION sqlite3VdbeIdxRowid @ 0805a91c */

int32_t sqlite3VdbeIdxRowid(BtCursor *pCur,i64 *rowid)

{
  int32_t iVar1;
  u32 typeRowid;
  u32 szHdr;
  i64 nCellKey;
  Mem v;
  Mem m;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: u32 lenRowid@[DW_OP_reg0(EAX)] */
  sqlite3BtreeKeySize(pCur,&nCellKey);
  if ((nCellKey._4_4_ < 1) && ((nCellKey._4_4_ < 0 || ((int)nCellKey == 0)))) {
    iVar1 = 0xb;
  }
  else {
    iVar1 = sqlite3VdbeMemFromBtree(pCur,0,(int)nCellKey,1,&m);
    if (iVar1 == 0) {
      sqlite3GetVarint32((uchar *)m.z,&szHdr);
      sqlite3GetVarint32((uchar *)(m.z + (szHdr - 1)),&typeRowid);
      iVar1 = sqlite3VdbeSerialTypeLen(typeRowid);
      sqlite3VdbeSerialGet((uchar *)(m.z + (m.n - iVar1)),typeRowid,&v);
      *(undefined4 *)((int)rowid + 4) = v.i._4_4_;
      *(undefined4 *)rowid = (undefined4)v.i;
      sqlite3VdbeMemRelease(&m);
      iVar1 = 0;
    }
  }
  return iVar1;
}



