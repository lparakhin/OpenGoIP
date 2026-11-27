/* FUNCTION sqlite3InitCallback @ 08070340 */

int32_t sqlite3InitCallback(void *pInit,int32_t argc,char **argv,char **azColName)

{
  sqlite3 *db;
  int32_t iVar1;
  int iVar2;
  Index *pIVar3;
  char *zErr;
  
                    /* Unresolved local var: InitData * pData@[???]
                       Unresolved local var: sqlite3 * db@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t iDb@[???] */
  iVar1 = 0;
  db = *(sqlite3 **)pInit;
  if (argv != (char **)0x0) {
    if ((argv[1] == (char *)0x0) || (argv[3] == (char *)0x0)) {
      corruptSchema(pInit,(char *)0x0);
      iVar1 = 1;
    }
    else {
      iVar2 = __strtol_internal(argv[3],0,10,0);
      if ((argv[2] == (char *)0x0) || (*argv[2] == '\0')) {
                    /* Unresolved local var: Index * pIndex@[DW_OP_reg6(ESI)] */
        pIVar3 = sqlite3FindIndex(db,*argv,db->aDb[iVar2].zName);
        if ((pIVar3 != (Index *)0x0) && (pIVar3->tnum == 0)) {
          iVar1 = __strtol_internal(argv[1],0,10,0);
          pIVar3->tnum = iVar1;
        }
      }
      else {
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)] */
        (db->init).iDb = iVar2;
        iVar1 = __strtol_internal(argv[1],0,10,0);
        (db->init).newTnum = iVar1;
        iVar1 = sqlite3_exec(db,argv[2],(sqlite3_callback)0x0,(void *)0x0,&zErr);
        (db->init).iDb = 0;
        if (iVar1 != 0) {
          corruptSchema(pInit,zErr);
          sqlite3_free(zErr);
          return iVar1;
        }
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}



