/* FUNCTION sqlite3VdbeMemStringify @ 0805ae58 */

int32_t sqlite3VdbeMemStringify(Mem *pMem,int32_t enc)

{
  char *zBuf;
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
                    /* Unresolved local var: int32_t rc@[???]
                       Unresolved local var: int32_t fg@[???]
                       Unresolved local var: u8 * z@[DW_OP_reg6(ESI)] */
  zBuf = pMem->zShort;
  if ((pMem->flags & 8) == 0) {
    uVar5 = *(undefined4 *)((int)&pMem->i + 4);
    uVar4 = (undefined4)pMem->i;
    pcVar3 = "%lld";
  }
  else {
    uVar5 = *(undefined4 *)((int)&pMem->r + 4);
    uVar4 = *(undefined4 *)&pMem->r;
    pcVar3 = "%!.15g";
  }
  sqlite3_snprintf(0x20,zBuf,pcVar3,uVar4,uVar5);
  uVar2 = 0xffffffff;
  pcVar3 = zBuf;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  pMem->enc = '\x01';
  pMem->z = zBuf;
  pMem->n = ~uVar2 - 1;
  pMem->flags = pMem->flags | 0x222;
  sqlite3VdbeChangeEncoding(pMem,enc);
  return 0;
}



