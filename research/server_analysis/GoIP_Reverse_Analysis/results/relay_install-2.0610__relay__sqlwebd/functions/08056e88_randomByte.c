/* FUNCTION randomByte @ 08056e88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t randomByte(void)

{
  uchar uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  char k [256];
  
                    /* Unresolved local var: uchar t@[DW_OP_reg3(EBX)] */
  if (randomByte::prng.isInit == '\0') {
                    /* Unresolved local var: int32_t i@[DW_OP_reg1(ECX)] */
    randomByte::prng.j = '\0';
    randomByte::prng.i = '\0';
    sqlite3OsRandomSeed(k);
    iVar4 = 0;
    do {
      randomByte::prng.s[iVar4] = (uchar)iVar4;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x100);
    iVar4 = 0;
    do {
      randomByte::prng.j = randomByte::prng.j + randomByte::prng.s[iVar4] + k[iVar4];
      uVar1 = randomByte::prng.s[randomByte::prng.j];
      randomByte::prng.s[randomByte::prng.j] = randomByte::prng.s[iVar4];
      randomByte::prng.s[iVar4] = uVar1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x100);
    randomByte::prng.isInit = '\x01';
  }
  bVar3 = randomByte::prng.i + 1;
  uVar1 = randomByte::prng.s[bVar3];
  bVar2 = randomByte::prng.j + uVar1;
  randomByte::prng.i = bVar3;
  randomByte::prng.j = bVar2;
  randomByte::prng.s[bVar3] = randomByte::prng.s[bVar2];
  randomByte::prng.s[bVar2] = uVar1;
  return (uint)randomByte::prng.s[(byte)(uVar1 + randomByte::prng.s[bVar3])];
}



