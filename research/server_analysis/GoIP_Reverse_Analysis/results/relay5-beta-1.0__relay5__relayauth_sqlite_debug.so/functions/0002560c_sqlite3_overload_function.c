/* FUNCTION sqlite3_overload_function @ 0002560c */

int sqlite3_overload_function(sqlite3 *db,char *zName,int nArg)

{
  char cVar1;
  FuncDef *pFVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  int nArg_local;
  
                    /* Unresolved local var: int nName@[DW_OP_reg1(ECX)] */
  uVar4 = 0xffffffff;
  pcVar5 = zName;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  pFVar2 = sqlite3FindFunction(db,zName,~uVar4 - 1,nArg,'\x01',0);
  if (pFVar2 == (FuncDef *)0x0) {
    sqlite3CreateFunc(db,zName,nArg,1,(void *)0x0,sqlite3InvalidFunction,
                      (_func_void_sqlite3_context_ptr_int_sqlite3_value_ptr_ptr *)0x0,
                      (_func_void_sqlite3_context_ptr *)0x0);
    iVar3 = sqlite3ApiExit(db,0);
    return iVar3;
  }
  iVar3 = sqlite3ApiExit(db,0);
  return iVar3;
}



