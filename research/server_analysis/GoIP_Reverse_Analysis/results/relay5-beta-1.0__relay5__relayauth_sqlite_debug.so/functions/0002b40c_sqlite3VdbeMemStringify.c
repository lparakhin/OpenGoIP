/* FUNCTION sqlite3VdbeMemStringify @ 0002b40c */

int sqlite3VdbeMemStringify(Mem *pMem,int enc)

{
  char *zBuf;
  char cVar1;
  uint uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
                    /* Unresolved local var: int rc@[???]
                       Unresolved local var: int fg@[???]
                       Unresolved local var: char * z@[DW_OP_reg6(ESI)] */
  zBuf = pMem->zShort;
  if ((pMem->flags & 4) == 0) {
    uVar5 = *(undefined4 *)((int)&pMem->r + 4);
    uVar4 = *(undefined4 *)&pMem->r;
    pcVar3 = "%!.15g";
  }
  else {
    uVar5 = *(undefined4 *)((int)&pMem->i + 4);
    uVar4 = (undefined4)pMem->i;
    pcVar3 = "%lld";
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



