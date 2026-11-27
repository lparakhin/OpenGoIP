/* FUNCTION corruptSchema @ 00042d60 */

void __regparm3 corruptSchema(InitData *pData,char *zExtra)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = sqlite3MallocFailed();
  if (iVar1 == 0) {
    if ((zExtra == (char *)0x0) || (puVar2 = &DAT_0005f5aa, *zExtra == '\0')) {
      puVar2 = (undefined *)0x0;
    }
    sqlite3SetString(pData->pzErrMsg,"malformed database schema",puVar2,zExtra,0);
  }
  pData->rc = 0xb;
  return;
}



