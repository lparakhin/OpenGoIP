/* FUNCTION applyAffinity @ 08078bfc */

void applyAffinity(Mem *pRec,char affinity,u8 enc)

{
  double dVar1;
  double dVar2;
  int32_t iVar3;
  ushort uVar4;
  int32_t realnum;
  
  if (affinity != 'o') {
    if (affinity == 't') {
      uVar4 = pRec->flags;
      if (((uVar4 & 2) == 0) && ((uVar4 & 0xc) != 0)) {
        sqlite3VdbeMemStringify(pRec,(uint)enc);
        uVar4 = pRec->flags;
      }
      pRec->flags = uVar4 & 0xfff3;
    }
    else {
      if ((((pRec->flags & 0xc) == 0) && (sqlite3VdbeMemNulTerminate(pRec), (pRec->flags & 2) != 0))
         && (iVar3 = sqlite3IsNumber(pRec->z,&realnum,enc), iVar3 != 0)) {
        if (realnum == 0) {
          sqlite3VdbeMemIntegerify(pRec);
        }
        else {
          sqlite3VdbeMemRealify(pRec);
        }
      }
      if ((affinity == 'i') && ((pRec->flags & 0xc) == 8)) {
        dVar1 = pRec->r;
        pRec->i = (longlong)ROUND(dVar1);
        dVar2 = (double)(longlong)ROUND(dVar1);
        if ((byte)(dVar2 < dVar1 | (byte)((ushort)((ushort)(NAN(dVar2) || NAN(dVar1)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(dVar2 == dVar1) << 0xe) >> 8)) == 0x40) {
          pRec->flags = pRec->flags | 4;
        }
      }
    }
  }
  return;
}



