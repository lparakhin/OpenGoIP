/* FUNCTION sqlite3VdbeIntegerAffinity @ 0002b6ac */

void sqlite3VdbeIntegerAffinity(Mem *pMem)

{
  double dVar1;
  double dVar2;
  
  dVar1 = pMem->r;
  pMem->i = (longlong)ROUND(dVar1);
  dVar2 = (double)(longlong)ROUND(dVar1);
  if ((byte)(dVar2 < dVar1 | (byte)((ushort)((ushort)(NAN(dVar2) || NAN(dVar1)) << 10) >> 8) |
            (byte)((ushort)((ushort)(dVar2 == dVar1) << 0xe) >> 8)) == 0x40) {
    pMem->flags = pMem->flags | 4;
  }
  return;
}



