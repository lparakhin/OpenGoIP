/* FUNCTION sqlite3AlterRenameTable @ 00055154 */

void sqlite3AlterRenameTable(Parse *pParse,SrcList *pSrc,Token *pName)

{
  char cVar1;
  sqlite3 *db_00;
  int iVar2;
  Table *pTab;
  Table *pTVar3;
  int iVar4;
  Vdbe *v;
  char *pcVar5;
  Table *extraout_ECX;
  uint uVar6;
  char *pcVar7;
  Vdbe *pVVar8;
  sqlite3 *db;
  char *zName;
  char *zDb;
  int iDb;
  SrcList *pSrc_local;
  
                    /* Unresolved local var: Table * pTab@[DW_OP_reg6(ESI)]
                       Unresolved local var: Vdbe * v@[DW_OP_reg7(EDI)]
                       Unresolved local var: char * zWhere@[DW_OP_reg7(EDI)] */
  db_00 = pParse->db;
  zName = (char *)0x0;
  iVar2 = sqlite3MallocFailed();
  if (iVar2 != 0) goto LAB_00055220;
  pcVar5 = pSrc->a[0].zDatabase;
  pTVar3 = extraout_ECX;
  pTab = sqlite3LocateTable(pParse,pSrc->a[0].zName,pcVar5);
  if (pTab == (Table *)0x0) goto LAB_00055220;
  if (pTab->isVirtual == '\0') {
    iVar2 = sqlite3SchemaToIndex(pParse->db,pTab->pSchema);
    pcVar5 = db_00->aDb[iVar2].zName;
    zName = sqlite3NameFromToken(pName);
    if (zName == (char *)0x0) goto LAB_00055220;
    pTVar3 = sqlite3FindTable(db_00,zName,pcVar5);
    if (pTVar3 == (Table *)0x0) {
      pTVar3 = (Table *)sqlite3FindIndex(db_00,zName,pcVar5);
      if (pTVar3 == (Table *)0x0) {
        uVar6 = 0xffffffff;
        pcVar7 = pTab->zName;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        if (6 < ~uVar6 - 1) {
          iVar4 = sqlite3StrNICmp(pTab->zName,"sqlite_",7);
          if (iVar4 == 0) {
            pcVar5 = pTab->zName;
            pcVar7 = "table %s may not be altered";
            pTVar3 = (Table *)0x0;
            goto LAB_00055214;
          }
        }
        iVar4 = sqlite3CheckObjectName(pParse,zName);
        if (iVar4 == 0) {
          iVar4 = sqlite3AuthCheck(pParse,0x1a,pcVar5,pTab->zName,(char *)0x0);
          if (iVar4 == 0) {
            v = sqlite3GetVdbe(pParse);
            if (v != (Vdbe *)0x0) {
              pVVar8 = v;
              sqlite3BeginWriteOperation(pParse,0,iVar2);
              sqlite3ChangeCookie(db_00,v,iVar2);
              uVar6 = 0xffffffff;
              pcVar7 = pTab->zName;
              do {
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1;
                cVar1 = *pcVar7;
                pcVar7 = pcVar7 + 1;
              } while (cVar1 != '\0');
              pcVar7 = "sqlite_temp_master";
              if (iVar2 != 1) {
                pcVar7 = "sqlite_master";
              }
              sqlite3NestedParse(pParse,
                                 "UPDATE %Q.%s SET sql = CASE WHEN type = \'trigger\' THEN sqlite_rename_trigger(sql, %Q)ELSE sqlite_rename_table(sql, %Q) END, tbl_name = %Q, name = CASE WHEN type=\'table\' THEN %Q WHEN name LIKE \'sqlite_autoindex%%\' AND type=\'index\' THEN \'sqlite_autoindex_\' || %Q || substr(name, %d+18,10) ELSE name END WHERE tbl_name=%Q AND (type=\'table\' OR type=\'index\' OR type=\'trigger\');"
                                 ,pcVar5,pcVar7,zName,zName,zName,zName,zName,~uVar6 - 1,pTab->zName
                                 ,pVVar8);
              pTVar3 = sqlite3FindTable(db_00,"sqlite_sequence",pcVar5);
              if (pTVar3 != (Table *)0x0) {
                sqlite3NestedParse(pParse,"UPDATE %Q.sqlite_sequence set name = %Q WHERE name = %Q",
                                   pcVar5,zName,pTab->zName);
              }
              pcVar5 = whereTempTriggers(pParse,pTab);
              if (pcVar5 != (char *)0x0) {
                sqlite3NestedParse(pParse,
                                   "UPDATE sqlite_temp_master SET sql = sqlite_rename_trigger(sql, %Q), tbl_name = %Q WHERE %s;"
                                   ,zName,zName,pcVar5);
                sqlite3FreeX(pcVar5);
              }
              reloadTableSchema(pParse,pTab,zName);
            }
          }
        }
        goto LAB_00055220;
      }
    }
    pcVar7 = "there is already another table or index with this name: %s";
    pcVar5 = zName;
  }
  else {
    pcVar7 = "virtual tables may not be altered";
  }
LAB_00055214:
  sqlite3ErrorMsg(pParse,pcVar7,pcVar5,pTVar3);
LAB_00055220:
  sqlite3SrcListDelete(pSrc);
  sqlite3FreeX(zName);
  return;
}



