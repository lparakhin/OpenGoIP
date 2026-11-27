/* FUNCTION sqlite3VdbeRecordCompare @ 0805ab60 */

/* WARNING: Unknown calling convention */

int32_t sqlite3VdbeRecordCompare(void *userData,int32_t nKey1,void *pKey1,int32_t nKey2,void *pKey2)

{
  int iVar1;
  uint uVar2;
  int32_t iVar3;
  CollSeq *pColl;
  int32_t rc;
  int32_t nField;
  int32_t i;
  u32 idx1;
  u32 d2;
  u32 d1;
  u32 serial_type2;
  u32 serial_type1;
  u32 szHdr2;
  u32 szHdr1;
  Mem mem2;
  Mem mem1;
  
                    /* Unresolved local var: KeyInfo * pKeyInfo@[???]
                       Unresolved local var: u32 idx2@[DW_OP_reg7(EDI)]
                       Unresolved local var: uchar * aKey1@[???]
                       Unresolved local var: uchar * aKey2@[???] */
  i = 0;
  rc = 0;
  mem1.enc = *(u8 *)userData;
  mem2.enc = *(u8 *)userData;
  idx1 = sqlite3GetVarint32(pKey1,&szHdr1);
  d1 = szHdr1;
  uVar2 = sqlite3GetVarint32(pKey2,&szHdr2);
  iVar1 = *(int *)((int)userData + 4);
  d2 = szHdr2;
  if ((szHdr1 <= idx1) || (szHdr2 <= uVar2)) {
LAB_0805ad36:
    if (rc == 0) {
      if (*(char *)((int)userData + 1) == '\0') {
        rc = 1;
        if ((uint)nKey1 <= d1) {
          rc = -(uint)(d2 < (uint)nKey2);
        }
      }
      else {
        rc = -1;
      }
    }
LAB_0805ad53:
    if (((*(int *)((int)userData + 8) != 0) && (i < *(int *)((int)userData + 4))) &&
       (*(char *)(i + *(int *)((int)userData + 8)) != '\0')) {
      rc = -rc;
    }
    return rc;
  }
  do {
    iVar3 = sqlite3GetVarint32((uchar *)((int)pKey1 + idx1),&serial_type1);
    idx1 = idx1 + iVar3;
    if ((uint)nKey1 <= d1) {
      iVar3 = sqlite3VdbeSerialTypeLen(serial_type1);
      if (0 < iVar3) goto LAB_0805ad36;
    }
    iVar3 = sqlite3GetVarint32((uchar *)((int)pKey2 + uVar2),&serial_type2);
    uVar2 = uVar2 + iVar3;
    if ((uint)nKey2 <= d2) {
      iVar3 = sqlite3VdbeSerialTypeLen(serial_type2);
      if (0 < iVar3) goto LAB_0805ad36;
    }
    iVar3 = sqlite3VdbeSerialGet((uchar *)((int)pKey1 + d1),serial_type1,&mem1);
    d1 = d1 + iVar3;
    iVar3 = sqlite3VdbeSerialGet((uchar *)((int)pKey2 + d2),serial_type2,&mem2);
    d2 = d2 + iVar3;
    pColl = (CollSeq *)0x0;
    if (i < iVar1) {
      pColl = *(CollSeq **)((int)userData + i * 4 + 0xc);
    }
    rc = sqlite3MemCompare(&mem1,&mem2,pColl);
    if ((mem1.flags & 0x40) != 0) {
      sqlite3VdbeMemRelease(&mem1);
    }
    if ((mem2.flags & 0x40) != 0) {
      sqlite3VdbeMemRelease(&mem2);
    }
    if (rc != 0) goto LAB_0805ad53;
    i = i + 1;
    if ((szHdr1 <= idx1) || (szHdr2 <= uVar2)) goto LAB_0805ad36;
  } while( true );
}



