/* FUNCTION sqlite3Randomness @ 00026f2c */

void sqlite3Randomness(int N,void *pBuf)

{
  char cVar1;
  undefined1 uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uchar *zBuf;
  char k [256];
  
  zBuf = pBuf;
  sqlite3UnixEnterMutex();
  while (N = N + -1, N != -1) {
    if (prng_0 == '\0') {
                    /* Unresolved local var: int i@[DW_OP_reg1(ECX)] */
      DAT_00065a02 = 0;
      DAT_00065a01 = 0;
      sqlite3UnixRandomSeed(k);
      iVar5 = 0;
      do {
        (&DAT_00065a03)[iVar5] = (char)iVar5;
        iVar5 = iVar5 + 1;
      } while (iVar5 < 0x100);
      iVar5 = 0;
      do {
        DAT_00065a02 = DAT_00065a02 + (&DAT_00065a03)[iVar5] + k[iVar5];
        uVar2 = (&DAT_00065a03)[DAT_00065a02];
        (&DAT_00065a03)[DAT_00065a02] = (&DAT_00065a03)[iVar5];
        (&DAT_00065a03)[iVar5] = uVar2;
        iVar5 = iVar5 + 1;
      } while (iVar5 < 0x100);
      prng_0 = '\x01';
    }
                    /* Unresolved local var: uchar t@[DW_OP_reg3(EBX)] */
    bVar4 = DAT_00065a01 + 1;
    cVar1 = (&DAT_00065a03)[bVar4];
    bVar3 = DAT_00065a02 + cVar1;
    DAT_00065a01 = bVar4;
    DAT_00065a02 = bVar3;
    (&DAT_00065a03)[bVar4] = (&DAT_00065a03)[bVar3];
    (&DAT_00065a03)[bVar3] = cVar1;
    *zBuf = (&DAT_00065a03)[(byte)(cVar1 + (&DAT_00065a03)[bVar4])];
    zBuf = zBuf + 1;
  }
  sqlite3UnixLeaveMutex();
  return;
}



