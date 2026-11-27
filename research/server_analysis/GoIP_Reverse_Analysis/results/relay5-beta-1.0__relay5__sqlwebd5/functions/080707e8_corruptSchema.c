/* FUNCTION corruptSchema @ 080707e8 */

void corruptSchema(InitData *pData,char *zExtra)

{
  undefined *puVar1;
  
  if (sqlite3_malloc_failed == 0) {
    if ((zExtra == (char *)0x0) || (*zExtra == '\0')) {
      puVar1 = (undefined *)0x0;
    }
    else {
      puVar1 = &DAT_0808cd26;
    }
    sqlite3SetString(pData->pzErrMsg,"malformed database schema",puVar1,zExtra,0);
  }
  return;
}



