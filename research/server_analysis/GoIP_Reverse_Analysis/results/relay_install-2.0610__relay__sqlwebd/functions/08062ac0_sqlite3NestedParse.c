/* FUNCTION sqlite3NestedParse @ 08062ac0 */

/* WARNING: Unknown calling convention */

void sqlite3NestedParse(Parse *pParse,char *zFormat,...)

{
  char *zSql;
  int iVar1;
  int32_t *piVar2;
  int32_t *piVar3;
  char cStack0000000c;
  char saveBuf [68];
  
                    /* Unresolved local var: va_list ap@[???]
                       Unresolved local var: char * zSql@[DW_OP_reg3(EBX)] */
  if (pParse->nErr == 0) {
    zSql = sqlite3VMPrintf(zFormat,&cStack0000000c);
    if (zSql != (char *)0x0) {
      pParse->nested = pParse->nested + '\x01';
      piVar2 = &pParse->nVar;
      piVar3 = (int32_t *)saveBuf;
      for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar3 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar3 = piVar3 + 1;
      }
                    /* Unresolved local var: void * __s@[DW_OP_reg7(EDI)] */
      memset(&pParse->nVar,0,0x44);
      sqlite3RunParser(pParse,zSql,(char **)0x0);
      sqlite3FreeX(zSql);
      piVar2 = (int32_t *)saveBuf;
      piVar3 = &pParse->nVar;
      for (iVar1 = 0x11; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar3 = *piVar2;
        piVar2 = piVar2 + 1;
        piVar3 = piVar3 + 1;
      }
      pParse->nested = pParse->nested + 0xff;
    }
  }
  return;
}



