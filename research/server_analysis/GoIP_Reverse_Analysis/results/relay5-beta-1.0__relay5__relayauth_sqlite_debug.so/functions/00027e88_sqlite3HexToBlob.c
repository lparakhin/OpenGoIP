/* FUNCTION sqlite3HexToBlob @ 00027e88 */

/* WARNING: Unknown calling convention */

void * sqlite3HexToBlob(char *z)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  int n;
  char *zBlob;
  
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)] */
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
  if (((uVar5 & 1) == 0) && (pvVar2 = sqlite3Malloc((int)uVar5 / 2,1), pvVar2 != (void *)0x0)) {
    for (iVar7 = 0; iVar7 < (int)uVar5; iVar7 = iVar7 + 2) {
      iVar3 = hexToInt((int)z[iVar7]);
      iVar4 = hexToInt((int)z[iVar7 + 1]);
      *(byte *)(iVar7 / 2 + (int)pvVar2) = (byte)(iVar3 << 4) | (byte)iVar4;
    }
  }
  return pvVar2;
}



