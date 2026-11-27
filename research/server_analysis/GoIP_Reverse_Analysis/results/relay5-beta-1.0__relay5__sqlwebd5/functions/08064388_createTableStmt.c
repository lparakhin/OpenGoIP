/* FUNCTION createTableStmt @ 08064388 */

/* WARNING: Unknown calling convention */

char * createTableStmt(Table *p)

{
  char cVar1;
  int32_t iVar2;
  char *__dest;
  char *pcVar3;
  uint uVar4;
  Column *pCVar5;
  int iVar6;
  char *zEnd;
  char *zSep2;
  char *zSep;
  int32_t i;
  int32_t k;
  
                    /* Unresolved local var: int32_t n@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * zStmt@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * z@[DW_OP_reg7(EDI)]
                       Unresolved local var: Column * pCol@[DW_OP_reg3(EBX)] */
  iVar6 = 0;
  pCVar5 = p->aCol;
  i = 0;
  if (0 < p->nCol) {
    do {
      iVar2 = identLength(pCVar5->zName);
      iVar6 = iVar6 + iVar2;
      if (pCVar5->zType != (char *)0x0) {
        uVar4 = 0xffffffff;
        pcVar3 = pCVar5->zType;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        iVar6 = iVar6 + ~uVar4;
      }
      i = i + 1;
      pCVar5 = pCVar5 + 1;
    } while (i < p->nCol);
  }
  iVar2 = identLength(p->zName);
  if (iVar6 + iVar2 < 0x32) {
    zSep = "";
    zSep2 = ",";
    zEnd = ")";
  }
  else {
    zSep = "\n  ";
    zSep2 = ",\n  ";
    zEnd = "\n)";
  }
  __dest = sqlite3MallocRaw(iVar6 + iVar2 + 0x23 + p->nCol * 6);
  pcVar3 = (char *)0x0;
  if (__dest != (char *)0x0) {
    if (p->iDb == '\x01') {
      pcVar3 = "CREATE TEMP TABLE ";
    }
    else {
      pcVar3 = "CREATE TABLE ";
    }
    strcpy(__dest,pcVar3);
    uVar4 = 0xffffffff;
    pcVar3 = __dest;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    k = ~uVar4 - 1;
    identPut(__dest,&k,p->zName);
    __dest[k] = '(';
    k = k + 1;
    pCVar5 = p->aCol;
    i = 0;
    if (0 < p->nCol) {
      do {
        strcpy(__dest + k,zSep);
        uVar4 = 0xffffffff;
        pcVar3 = __dest + k;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        k = k + -1 + ~uVar4;
        zSep = zSep2;
        identPut(__dest,&k,pCVar5->zName);
        pcVar3 = pCVar5->zType;
        if (pcVar3 != (char *)0x0) {
          __dest[k] = ' ';
          k = k + 1;
          strcpy(__dest + k,pcVar3);
          uVar4 = 0xffffffff;
          do {
            if (uVar4 == 0) break;
            uVar4 = uVar4 - 1;
            cVar1 = *pcVar3;
            pcVar3 = pcVar3 + 1;
          } while (cVar1 != '\0');
          k = k + -1 + ~uVar4;
        }
        i = i + 1;
        pCVar5 = pCVar5 + 1;
      } while (i < p->nCol);
    }
    strcpy(__dest + k,zEnd);
    pcVar3 = __dest;
  }
  return pcVar3;
}



