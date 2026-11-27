/* FUNCTION sqlite3AlterRenameTable @ 080806a8 */

void sqlite3AlterRenameTable(Parse *pParse,SrcList *pSrc,Token *pName)

{
  char cVar1;
  sqlite3 *db_00;
  Table *pTab_00;
  uint iDb_00;
  Table *pTVar2;
  int32_t iVar3;
  Vdbe *v;
  Table *pTVar4;
  Parse *pParse_00;
  char *pcVar5;
  Parse *extraout_EAX;
  uint uVar6;
  Table *extraout_EDX;
  Table *extraout_EDX_00;
  char *pcVar7;
  char *pcVar8;
  char *zName;
  sqlite3 *db;
  Table *pTab;
  char *zDb;
  int32_t iDb;
  SrcList *pSrc_local;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * zWhere@[DW_OP_reg3(EBX)] */
  db_00 = pParse->db;
  zName = (char *)0x0;
  if ((sqlite3_malloc_failed == 0) &&
     (pTab_00 = sqlite3LocateTable(pParse,pSrc->a[0].zName,pSrc->a[0].zDatabase),
     pTab_00 != (Table *)0x0)) {
    iDb_00 = (uint)pTab_00->iDb;
    pcVar5 = db_00->aDb[iDb_00].zName;
    zName = sqlite3NameFromToken(pName);
    if (zName != (char *)0x0) {
      pTVar2 = sqlite3FindTable(db_00,zName,pcVar5);
      if ((pTVar2 == (Table *)0x0) &&
         (pTVar2 = (Table *)sqlite3FindIndex(db_00,zName,pcVar5), pTVar2 == (Table *)0x0)) {
        uVar6 = 0xffffffff;
        pcVar8 = pTab_00->zName;
        do {
          pcVar7 = pcVar8;
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          pcVar7 = pcVar8 + 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar7;
        } while (cVar1 != '\0');
        if ((~uVar6 - 1 < 7) || (iVar3 = sqlite3StrNICmp(pTab_00->zName,"sqlite_",7), iVar3 != 0)) {
          iVar3 = sqlite3CheckObjectName(pParse,zName);
          if (((iVar3 == 0) &&
              (iVar3 = sqlite3AuthCheck(pParse,0x1a,pcVar5,pTab_00->zName,(char *)0x0), iVar3 == 0))
             && (v = sqlite3GetVdbe(pParse), v != (Vdbe *)0x0)) {
            sqlite3BeginWriteOperation(pParse,0,iDb_00);
            sqlite3ChangeCookie(db_00,v,iDb_00);
            uVar6 = 0xffffffff;
            pcVar8 = pTab_00->zName;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar1 = *pcVar8;
              pcVar8 = pcVar8 + 1;
            } while (cVar1 != '\0');
            pcVar8 = "sqlite_temp_master";
            if (iDb_00 != 1) {
              pcVar8 = "sqlite_master";
            }
            sqlite3NestedParse(pParse,
                               "UPDATE %Q.%s SET sql = CASE WHEN type = \'trigger\' THEN sqlite_rename_trigger(sql, %Q)ELSE sqlite_rename_table(sql, %Q) END, tbl_name = %Q, name = CASE WHEN type=\'table\' THEN %Q WHEN name LIKE \'sqlite_autoindex%%\' AND type=\'index\' THEN \'sqlite_autoindex_\' || %Q || substr(name, %d+18,10) ELSE name END WHERE tbl_name=%Q AND (type=\'table\' OR type=\'index\' OR type=\'trigger\');"
                               ,pcVar5,pcVar8,zName,zName,zName,zName,zName,~uVar6 - 1,
                               pTab_00->zName,pcVar7);
            pTVar4 = sqlite3FindTable(db_00,"sqlite_sequence",pcVar5);
            pParse_00 = (Parse *)0x0;
            pTVar2 = extraout_EDX;
            if (pTVar4 != (Table *)0x0) {
              sqlite3NestedParse(pParse,"UPDATE %Q.sqlite_sequence set name = %Q WHERE name = %Q",
                                 pcVar5,zName,pTab_00->zName);
              pParse_00 = extraout_EAX;
              pTVar2 = extraout_EDX_00;
            }
            pTVar4 = pTab_00;
            pcVar5 = whereTempTriggers(pParse_00,pTVar2);
            if (pcVar5 != (char *)0x0) {
              sqlite3NestedParse(pParse,
                                 "UPDATE sqlite_temp_master SET sql = sqlite_rename_trigger(sql, %Q), tbl_name = %Q WHERE %s;"
                                 ,zName,zName,pcVar5,pTVar4);
              sqlite3FreeX(pcVar5);
            }
            reloadTableSchema(pParse,pTab_00,zName);
          }
          goto LAB_080806d3;
        }
        pcVar5 = pTab_00->zName;
        pcVar8 = "table %s may not be altered";
        pTVar2 = (Table *)0x0;
      }
      else {
        pcVar8 = "there is already another table or index with this name: %s";
        pcVar5 = zName;
      }
      sqlite3ErrorMsg(pParse,pcVar8,pcVar5,pTVar2);
    }
  }
LAB_080806d3:
  sqlite3SrcListDelete(pSrc);
  sqlite3FreeX(zName);
  return;
}



