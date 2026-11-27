/* FUNCTION sqlite3FindTable @ 08062b44 */

/* WARNING: Unknown calling convention */

Table * sqlite3FindTable(sqlite3 *db,char *zName,char *zDatabase)

{
  char cVar1;
  int32_t iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  Table *pTVar6;
  char *pcVar7;
  
                    /* Unresolved local var: Table * p@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t i@[DW_OP_reg6(ESI)] */
  pTVar6 = (Table *)0x0;
  uVar5 = 0;
  if (0 < db->nDb) {
    do {
                    /* Unresolved local var: int32_t j@[DW_OP_reg3(EBX)] */
      uVar4 = uVar5;
      if ((int)uVar5 < 2) {
        uVar4 = uVar5 ^ 1;
      }
      if ((zDatabase == (char *)0x0) ||
         (iVar2 = sqlite3StrICmp(zDatabase,db->aDb[uVar4].zName), iVar2 == 0)) {
        uVar3 = 0xffffffff;
        pcVar7 = zName;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        pTVar6 = sqlite3HashFind(&db->aDb[uVar4].tblHash,zName,~uVar3);
        if (pTVar6 != (Table *)0x0) {
          return pTVar6;
        }
      }
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < db->nDb);
  }
  return pTVar6;
}



