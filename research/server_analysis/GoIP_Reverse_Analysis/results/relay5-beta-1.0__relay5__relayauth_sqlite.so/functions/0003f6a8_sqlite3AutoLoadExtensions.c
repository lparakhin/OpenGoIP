/* FUNCTION sqlite3AutoLoadExtensions @ 0003f6a8 */

/* WARNING: Unknown calling convention */

int sqlite3AutoLoadExtensions(sqlite3 *db)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_ECX;
  code *pcVar3;
  int iVar4;
  int rc;
  char *zErrmsg;
  
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int go@[DW_OP_reg7(EDI)]
                       Unresolved local var:
                       _func_int_sqlite3_ptr_char_ptr_ptr_sqlite3_api_routines_ptr *
                       xInit@[DW_OP_reg3(EBX)] */
  bVar1 = true;
  rc = 0;
  iVar4 = 0;
  if (nAutoExtension != 0) {
    iVar4 = 0;
    do {
      zErrmsg = (char *)0x0;
      sqlite3UnixEnterMutex();
      if (iVar4 < nAutoExtension) {
        pcVar3 = aAutoExtension[iVar4];
      }
      else {
        pcVar3 = (code *)0x0;
        bVar1 = false;
      }
      sqlite3UnixLeaveMutex();
      if (pcVar3 != (code *)0x0) {
        iVar2 = (*pcVar3)(db,&zErrmsg,&sqlite3_apis,extraout_ECX);
        if (iVar2 != 0) {
          sqlite3Error(db,1,"automatic extension loading failed: %s",zErrmsg);
          bVar1 = false;
          rc = 1;
        }
      }
      iVar4 = iVar4 + 1;
    } while (bVar1);
    iVar4 = rc;
  }
  return iVar4;
}



