/* FUNCTION sqlite3IsRowid @ 08067ea4 */

int32_t sqlite3IsRowid(char *z)

{
  int32_t iVar1;
  uint uVar2;
  
  iVar1 = sqlite3StrICmp(z,"_ROWID_");
  uVar2 = 1;
  if (iVar1 != 0) {
    iVar1 = sqlite3StrICmp(z,"ROWID");
    uVar2 = 1;
    if (iVar1 != 0) {
      iVar1 = sqlite3StrICmp(z,"OID");
      uVar2 = (uint)(iVar1 == 0);
    }
  }
  return uVar2;
}



