/* FUNCTION sqlite3VdbeRecordCompare @ 0002ab48 */

/* WARNING: Unknown calling convention */

int sqlite3VdbeRecordCompare(void *userData,int nKey1,void *pKey1,int nKey2,void *pKey2)

{
  int iVar1;
  int iVar2;
  CollSeq *pColl;
  u32 uVar3;
  int rc;
  int nField;
  int i;
  u32 idx2;
  u32 idx1;
  u32 d1;
  u32 serial_type2;
  u32 serial_type1;
  u32 szHdr2;
  u32 szHdr1;
  Mem mem2;
  Mem mem1;
  
                    /* Unresolved local var: KeyInfo * pKeyInfo@[???]
                       Unresolved local var: u32 d2@[DW_OP_reg6(ESI)]
                       Unresolved local var: uchar * aKey1@[???]
                       Unresolved local var: uchar * aKey2@[???] */
  i = 0;
  mem2.enc = *(u8 *)userData;
  szHdr1 = (u32)*(byte *)pKey1;
  idx1 = 1;
  mem1.enc = mem2.enc;
  if (0x7f < szHdr1) {
    idx1 = sqlite3GetVarint32(pKey1,&szHdr1);
  }
  d1 = szHdr1;
  szHdr2 = (u32)*(byte *)pKey2;
  idx2 = 1;
  if (0x7f < szHdr2) {
    idx2 = sqlite3GetVarint32(pKey2,&szHdr2);
  }
  iVar1 = *(int *)((int)userData + 4);
  uVar3 = szHdr2;
  if ((idx1 < szHdr1) && (idx2 < szHdr2)) {
    while( true ) {
      serial_type1 = (u32)*(byte *)((int)pKey1 + idx1);
      if (serial_type1 < 0x80) {
        idx1 = idx1 + 1;
      }
      else {
        iVar2 = sqlite3GetVarint32((uchar *)((int)pKey1 + idx1),&serial_type1);
        idx1 = iVar2 + idx1;
      }
      if (((uint)nKey1 <= d1) && (iVar2 = sqlite3VdbeSerialTypeLen(serial_type1), 0 < iVar2)) break;
      serial_type2 = (u32)*(byte *)((int)pKey2 + idx2);
      if (serial_type2 < 0x80) {
        idx2 = idx2 + 1;
      }
      else {
        iVar2 = sqlite3GetVarint32((uchar *)((int)pKey2 + idx2),&serial_type2);
        idx2 = iVar2 + idx2;
      }
      if (((uint)nKey2 <= uVar3) && (iVar2 = sqlite3VdbeSerialTypeLen(serial_type2), 0 < iVar2))
      break;
      iVar2 = sqlite3VdbeSerialGet((uchar *)((int)pKey1 + d1),serial_type1,&mem1);
      d1 = d1 + iVar2;
      iVar2 = sqlite3VdbeSerialGet((uchar *)((int)pKey2 + uVar3),serial_type2,&mem2);
      uVar3 = uVar3 + iVar2;
      pColl = (CollSeq *)0x0;
      if (i < iVar1) {
        pColl = *(CollSeq **)((int)userData + i * 4 + 0xc);
      }
      iVar2 = sqlite3MemCompare(&mem1,&mem2,pColl);
      if (((byte)mem1.flags & 0x40) != 0) {
        sqlite3VdbeMemRelease(&mem1);
      }
      if (((byte)mem2.flags & 0x40) != 0) {
        sqlite3VdbeMemRelease(&mem2);
      }
      if (iVar2 != 0) {
        if (*(int *)((int)userData + 8) == 0) {
          return iVar2;
        }
        if (*(int *)((int)userData + 4) <= i) {
          return iVar2;
        }
        if (*(char *)(*(int *)((int)userData + 8) + i) == '\0') {
          return iVar2;
        }
        return -iVar2;
      }
      i = i + 1;
      if ((szHdr1 <= idx1) || (szHdr2 <= idx2)) break;
    }
  }
  rc = 0;
  if (*(char *)((int)userData + 1) != '\0') {
    return -1;
  }
  if (d1 < (uint)nKey1) {
    rc = 1;
  }
  else if (uVar3 < (uint)nKey2) {
    return -1;
  }
  return rc;
}



