/* FUNCTION sqlite3InitCallback @ 00042d28 */

int sqlite3InitCallback(void *pInit,int argc,char **argv,char **azColName)

{
  u16 *puVar1;
  sqlite3 *db;
  char *pcVar2;
  int iVar3;
  Index *pIVar4;
  int iVar5;
  char *zErr;
  
                    /* Unresolved local var: InitData * pData@[???]
                       Unresolved local var: sqlite3 * db@[DW_OP_reg7(EDI)]
                       Unresolved local var: int iDb@[DW_OP_reg3(EBX)] */
  db = *(sqlite3 **)pInit;
  iVar5 = *(int *)((int)pInit + 4);
  puVar1 = &(db->aDb[iVar5].pSchema)->flags;
  *puVar1 = *puVar1 & 0xfffb;
  *(undefined4 *)((int)pInit + 0xc) = 0;
  iVar3 = sqlite3MallocFailed();
  if (iVar3 == 0) {
    iVar3 = 0;
    if (argv != (char **)0x0) {
      pcVar2 = argv[1];
      if (pcVar2 == (char *)0x0) {
        corruptSchema(pInit,(char *)0x0);
                    /* Unresolved local var: int rc@[DW_OP_reg0(EAX)] */
        return 1;
      }
      if ((argv[2] == (char *)0x0) || (*argv[2] == '\0')) {
                    /* Unresolved local var: Index * pIndex@[DW_OP_reg3(EBX)] */
        pIVar4 = sqlite3FindIndex(db,*argv,db->aDb[iVar5].zName);
        if ((pIVar4 != (Index *)0x0) && (pIVar4->tnum == 0)) {
          iVar5 = __strtol_internal(argv[1],0,10,0);
          pIVar4->tnum = iVar5;
          return 0;
        }
      }
      else {
        (db->init).iDb = iVar5;
        iVar5 = __strtol_internal(pcVar2,0,10,0);
        (db->init).newTnum = iVar5;
        iVar5 = sqlite3_exec(db,argv[2],(sqlite3_callback)0x0,(void *)0x0,&zErr);
        (db->init).iDb = 0;
        if (iVar5 != 0) {
          *(int *)((int)pInit + 0xc) = iVar5;
          if (iVar5 == 7) {
            sqlite3FailedMalloc();
          }
          else if (iVar5 != 9) {
            corruptSchema(pInit,zErr);
          }
          sqlite3_free(zErr);
          return 1;
        }
      }
      iVar3 = 0;
    }
  }
  else {
    corruptSchema(pInit,(char *)0x0);
    iVar3 = 7;
  }
  return iVar3;
}



