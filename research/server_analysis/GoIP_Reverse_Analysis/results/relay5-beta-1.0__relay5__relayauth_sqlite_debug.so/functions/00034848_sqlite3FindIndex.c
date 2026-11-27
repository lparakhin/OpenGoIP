/* FUNCTION sqlite3FindIndex @ 00034848 */

/* WARNING: Unknown calling convention */

Index * sqlite3FindIndex(sqlite3 *db,char *zName,char *zDb)

{
  char cVar1;
  Schema *pSVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  Index *pIVar6;
  char *pcVar7;
  
                    /* Unresolved local var: Index * p@[DW_OP_reg7(EDI)]
                       Unresolved local var: int i@[DW_OP_reg3(EBX)] */
  pIVar6 = (Index *)0x0;
  uVar5 = 0;
  if (0 < db->nDb) {
    do {
      uVar4 = uVar5;
      if ((int)uVar5 < 2) {
        uVar4 = uVar5 ^ 1;
      }
      pSVar2 = db->aDb[uVar4].pSchema;
                    /* Unresolved local var: int j@[DW_OP_reg0(EAX)]
                       Unresolved local var: Schema * pSchema@[DW_OP_reg6(ESI)] */
      if ((zDb == (char *)0x0) || (iVar3 = sqlite3StrICmp(zDb,db->aDb[uVar4].zName), iVar3 == 0)) {
        if (pSVar2 != (Schema *)0x0) {
          uVar4 = 0xffffffff;
          pcVar7 = zName;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          pIVar6 = sqlite3HashFind(&pSVar2->idxHash,zName,~uVar4);
        }
        if (pIVar6 != (Index *)0x0) {
          return pIVar6;
        }
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < db->nDb);
  }
  return pIVar6;
}



