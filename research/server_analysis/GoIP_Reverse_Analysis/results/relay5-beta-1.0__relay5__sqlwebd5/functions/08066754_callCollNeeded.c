/* FUNCTION callCollNeeded @ 08066754 */

void callCollNeeded(sqlite3 *db,char *zName,int32_t nName)

{
  char cVar1;
  sqlite3_value *v;
  void *pvVar2;
  char *pcVar3;
  uint uVar4;
  
  if (nName < 0) {
    uVar4 = 0xffffffff;
    pcVar3 = zName;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    nName = ~uVar4 - 1;
  }
  if (db->xCollNeeded != (_func_void_void_ptr_sqlite3_ptr_int32_t_char_ptr *)0x0) {
                    /* Unresolved local var: char * zExternal@[DW_OP_reg3(EBX)] */
    pcVar3 = sqlite3StrNDup(zName,nName);
    if (pcVar3 == (char *)0x0) {
      return;
    }
    (*db->xCollNeeded)(db->pCollNeededArg,db,(int32_t)db->enc,pcVar3);
    sqlite3FreeX(pcVar3);
  }
  if (db->xCollNeeded16 != (_func_void_void_ptr_sqlite3_ptr_int32_t_void_ptr *)0x0) {
                    /* Unresolved local var: char * zExternal@[DW_OP_reg0(EAX)]
                       Unresolved local var: sqlite3_value * pTmp@[DW_OP_reg3(EBX)] */
    v = sqlite3GetTransientValue(db);
    sqlite3ValueSetStr(v,-1,zName,'\x01',(_func_void_void_ptr *)0x0);
    pvVar2 = sqlite3ValueText(v,((char)sqlite3one == '\0') + '\x02');
    if (pvVar2 != (void *)0x0) {
      (*db->xCollNeeded16)(db->pCollNeededArg,db,(int32_t)db->enc,pvVar2);
    }
  }
  return;
}



