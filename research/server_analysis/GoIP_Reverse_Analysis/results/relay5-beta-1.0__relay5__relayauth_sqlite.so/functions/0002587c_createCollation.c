/* FUNCTION createCollation @ 0002587c */

int __regparm2
createCollation(sqlite3 *db,char *zName,int enc,void *pCtx,
               _func_int_void_ptr_int_void_ptr_int_void_ptr *xCompare)

{
  char cVar1;
  int iVar2;
  CollSeq *pCVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *zName_local;
  
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg2(EDX)]
                       Unresolved local var: int enc2@[DW_OP_reg3(EBX)] */
  iVar2 = sqlite3SafetyCheck(db);
  iVar5 = 0x15;
  if (iVar2 == 0) {
    uVar6 = enc & 0xfffffff7;
    if (uVar6 == 4) {
      uVar6 = ~-(uint)((char)sqlite3one == '\0') + 3;
    }
    if ((uVar6 & 0xfffffffc) != 0) {
      sqlite3Error(db,1,"unknown encoding",0x15);
      return 1;
    }
    uVar4 = 0xffffffff;
    pcVar7 = zName;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    pCVar3 = sqlite3FindCollSeq(db,(u8)uVar6,zName,~uVar4 - 1,0);
    if ((pCVar3 != (CollSeq *)0x0) &&
       (pCVar3->xCmp != (_func_int_void_ptr_int_void_ptr_int_void_ptr *)0x0)) {
      if (db->activeVdbeCnt != 0) {
        sqlite3Error(db,5,"Unable to delete/modify collation sequence due to active statements",
                     db->activeVdbeCnt);
        return 5;
      }
      sqlite3ExpirePreparedStatements(db);
    }
    uVar4 = 0xffffffff;
    pcVar7 = zName;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    pCVar3 = sqlite3FindCollSeq(db,(u8)uVar6,zName,~uVar4 - 1,1);
    uVar4 = 0;
    if (pCVar3 != (CollSeq *)0x0) {
      pCVar3->xCmp = xCompare;
      pCVar3->pUser = pCtx;
      uVar4 = enc & 8U | uVar6;
      pCVar3->enc = (u8)uVar4;
    }
    sqlite3Error(db,0,(char *)0x0,uVar4);
    iVar5 = 0;
  }
  return iVar5;
}



