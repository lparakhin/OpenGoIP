/* FUNCTION sqlite3Attach @ 08081498 */

void sqlite3Attach(Parse *pParse,Token *pFilename,Token *pDbname,int32_t keyType,Token *pKey)

{
  sqlite3 *db_00;
  char *zLeft;
  Btree *pBt;
  Vdbe *p;
  int32_t iVar1;
  char *zRight;
  undefined4 extraout_ECX;
  Db *pDVar2;
  int iVar3;
  int iVar4;
  Db *pDVar5;
  char *pcVar6;
  undefined4 uVar7;
  int32_t iVar8;
  sqlite3 *db;
  char *zName;
  char *zFile;
  Db *aNew;
  Token *pDbname_local;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t i@[DW_OP_reg7(EDI)]
                       Unresolved local var: Vdbe * v@[DW_OP_reg6(ESI)] */
  zName = (char *)0x0;
  p = sqlite3GetVdbe(pParse);
  if (p == (Vdbe *)0x0) {
    return;
  }
  iVar8 = 0;
  uVar7 = 1;
  sqlite3VdbeAddOp(p,0x11,1,0);
  iVar1 = sqlite3VdbeAddOp(p,0x1a,0,0);
  if (pParse->explain != '\0') {
    return;
  }
  db_00 = pParse->db;
  if (0xb < db_00->nDb) {
    uVar7 = 10;
    pcVar6 = "too many attached databases - max %d";
LAB_08081503:
    sqlite3ErrorMsg(pParse,pcVar6,uVar7,iVar1);
    pParse->rc = 1;
    return;
  }
  if (db_00->autoCommit == '\0') {
    pcVar6 = "cannot ATTACH database within transaction";
    iVar1 = iVar8;
    goto LAB_08081503;
  }
  pcVar6 = sqlite3NameFromToken(pFilename);
  if (((pcVar6 == (char *)0x0) ||
      (iVar1 = sqlite3AuthCheck(pParse,0x18,pcVar6,(char *)0x0,(char *)0x0), iVar1 != 0)) ||
     (zRight = sqlite3NameFromToken(pDbname), zName = zRight, zRight == (char *)0x0))
  goto LAB_08081542;
  iVar4 = 0;
  iVar1 = db_00->nDb;
  if (iVar1 < 1) {
    pDVar2 = db_00->aDb;
  }
  else {
    pDVar2 = db_00->aDb;
    iVar3 = 0;
    do {
                    /* Unresolved local var: char * z@[DW_OP_reg0(EAX)] */
      zLeft = *(char **)((int)&pDVar2->zName + iVar3);
      if (zLeft != (char *)0x0) {
        iVar1 = sqlite3StrICmp(zLeft,zRight);
        if (iVar1 == 0) {
          sqlite3ErrorMsg(pParse,"database %s is already in use",zRight,iVar4);
          pParse->rc = 1;
          goto LAB_08081542;
        }
        iVar1 = db_00->nDb;
        pDVar2 = db_00->aDb;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x70;
    } while (iVar4 < iVar1);
  }
  if (pDVar2 == db_00->aDbStatic) {
    aNew = sqlite3Malloc(0x150);
    if (aNew == (Db *)0x0) goto LAB_08081542;
    pDVar2 = db_00->aDb;
    pDVar5 = aNew;
    for (iVar4 = 0x38; iVar4 != 0; iVar4 = iVar4 + -1) {
      pDVar5->zName = pDVar2->zName;
      pDVar2 = (Db *)&pDVar2->pBt;
      pDVar5 = (Db *)&pDVar5->pBt;
    }
  }
  else {
    aNew = sqlite3Realloc(db_00->aDb,iVar1 * 0x70 + 0x70);
    if (aNew == (Db *)0x0) goto LAB_08081542;
  }
  db_00->aDb = aNew;
  iVar4 = db_00->nDb;
  db_00->nDb = iVar4 + 1;
  pDVar2 = aNew + iVar4;
                    /* Unresolved local var: void * __s@[???] */
  memset(pDVar2,0,0x70);
  sqlite3HashInit(&pDVar2->tblHash,3,0);
  sqlite3HashInit(&pDVar2->idxHash,3,0);
  sqlite3HashInit(&pDVar2->trigHash,3,0);
  sqlite3HashInit(&pDVar2->aFKey,3,1);
  zName = (char *)0x0;
  pDVar2->safety_level = '\x03';
  pDVar2->zName = zRight;
  iVar1 = sqlite3BtreeFactory(db_00,pcVar6,0,2000,&pDVar2->pBt);
  if (iVar1 != 0) {
    sqlite3ErrorMsg(pParse,"unable to open database: %s",pcVar6,extraout_ECX);
  }
  db_00->flags = db_00->flags & 0xfffffffd;
  if (pParse->nErr == 0) {
    if (iVar1 == 0) {
      iVar1 = sqlite3ReadSchema(pParse);
      goto LAB_08081729;
    }
  }
  else {
LAB_08081729:
    if (iVar1 == 0) goto LAB_08081542;
  }
                    /* Unresolved local var: int32_t i@[DW_OP_reg0(EAX)] */
  iVar4 = db_00->nDb + -1;
  pBt = db_00->aDb[iVar4].pBt;
  if (pBt != (Btree *)0x0) {
    sqlite3BtreeClose(pBt);
    db_00->aDb[iVar4].pBt = (Btree *)0x0;
  }
  sqlite3ResetInternalSchema(db_00,0);
  if (pParse->rc == 0) {
    pParse->rc = 1;
  }
LAB_08081542:
  sqlite3FreeX(pcVar6);
  sqlite3FreeX(zName);
  return;
}



