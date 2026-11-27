/* FUNCTION sqlite3HexToBlob @ 08058018 */

/* WARNING: Unknown calling convention */

void * sqlite3HexToBlob(char *z)

{
  char cVar1;
  void *pvVar2;
  int32_t iVar3;
  int32_t iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int32_t n;
  char *zBlob;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg7(EDI)] */
  uVar5 = 0xffffffff;
  pcVar6 = z;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5 - 1;
  pvVar2 = (void *)0x0;
  if ((uVar5 & 1) == 0) {
    iVar7 = 0;
    pvVar2 = sqlite3Malloc((int)uVar5 / 2);
    if (0 < (int)uVar5) {
      do {
        iVar3 = hexToInt((int)z[iVar7]);
        iVar4 = hexToInt((int)z[iVar7 + 1]);
        *(byte *)(iVar7 / 2 + (int)pvVar2) = (byte)iVar4 | (byte)(iVar3 << 4);
        iVar7 = iVar7 + 2;
      } while (iVar7 < (int)uVar5);
    }
  }
  return pvVar2;
}



