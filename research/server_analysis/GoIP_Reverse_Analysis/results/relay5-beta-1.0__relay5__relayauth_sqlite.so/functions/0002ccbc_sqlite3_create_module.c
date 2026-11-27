/* FUNCTION sqlite3_create_module @ 0002ccbc */

int sqlite3_create_module(sqlite3 *db,char *zName,sqlite3_module *pModule,void *pAux)

{
  char cVar1;
  undefined4 *data;
  void *p;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  int nName;
  void *pAux_local;
  sqlite3_module *pModule_local;
  char *zName_local;
  
                    /* Unresolved local var: Module * pMod@[DW_OP_reg7(EDI)] */
  uVar3 = 0xffffffff;
  pcVar4 = zName;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  data = sqlite3MallocRaw(~uVar3 + 0xc,1);
  if (data != (undefined4 *)0x0) {
                    /* Unresolved local var: char * zCopy@[DW_OP_reg3(EBX)] */
    pcVar4 = (char *)(data + 3);
    strcpy(pcVar4,zName);
    *data = pModule;
    data[2] = pAux;
    data[1] = pcVar4;
    p = sqlite3HashInsert(&db->aModule,pcVar4,~uVar3 - 1,data);
    sqlite3FreeX(p);
    sqlite3ResetInternalSchema(db,0);
  }
  iVar2 = sqlite3ApiExit(db,0);
  return iVar2;
}



