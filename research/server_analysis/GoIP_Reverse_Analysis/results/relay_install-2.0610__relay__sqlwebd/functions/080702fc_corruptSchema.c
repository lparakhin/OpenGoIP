/* FUNCTION corruptSchema @ 080702fc */

void corruptSchema(InitData *pData,char *zExtra)

{
  undefined *puVar1;
  
  if (sqlite3_malloc_failed == 0) {
    if ((zExtra == (char *)0x0) || (*zExtra == '\0')) {
      puVar1 = (undefined *)0x0;
    }
    else {
      puVar1 = &DAT_0808c766;
    }
    sqlite3SetString(pData->pzErrMsg,"malformed database schema",puVar1,zExtra,0);
  }
  return;
}



