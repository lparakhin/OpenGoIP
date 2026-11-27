/* FUNCTION sqlite3_get_table_cb @ 0805748c */

/* WARNING: Unknown calling convention */

int32_t sqlite3_get_table_cb(void *pArg,int32_t nCol,char **argv,char **colv)

{
  char cVar1;
  int32_t iVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int extraout_EDX;
  char *pcVar6;
  int iVar7;
  
                    /* Unresolved local var: TabResult * p@[???]
                       Unresolved local var: int32_t need@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * z@[DW_OP_reg3(EBX)] */
  if ((*(int *)((int)pArg + 0x10) == 0) && (argv != (char **)0x0)) {
    iVar7 = nCol << 1;
  }
  else {
    iVar7 = nCol;
  }
  iVar5 = *(int *)((int)pArg + 0xc);
  if (*(int *)((int)pArg + 0x18) + iVar7 < iVar5) {
LAB_080574c8:
    if (*(int *)((int)pArg + 0x10) == 0) {
      *(int32_t *)((int)pArg + 0x14) = nCol;
      if (0 < nCol) {
        iVar7 = 0;
        do {
          pcVar6 = (char *)0x0;
          if (colv[iVar7] != (char *)0x0) {
            uVar4 = 0xffffffff;
            pcVar6 = colv[iVar7];
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            pcVar6 = malloc(~uVar4);
            if (pcVar6 == (char *)0x0) goto LAB_0805757e;
            strcpy(pcVar6,colv[iVar7]);
          }
          iVar5 = *(int *)((int)pArg + 0x18);
          iVar7 = iVar7 + 1;
          *(char **)(*(int *)pArg + iVar5 * 4) = pcVar6;
          *(int *)((int)pArg + 0x18) = iVar5 + 1;
        } while (iVar7 < nCol);
      }
    }
    else if (*(int *)((int)pArg + 0x14) != nCol) {
      sqlite3SetString((char **)((int)pArg + 4),
                       "sqlite3_get_table() called with two or more incompatible queries",0,iVar5);
      *(undefined4 *)((int)pArg + 0x1c) = 1;
      goto LAB_08057588;
    }
    if (argv != (char **)0x0) {
      iVar7 = 0;
      if (0 < nCol) {
        do {
          pcVar6 = (char *)0x0;
          if (argv[iVar7] != (char *)0x0) {
            uVar4 = 0xffffffff;
            pcVar6 = argv[iVar7];
            do {
              if (uVar4 == 0) break;
              uVar4 = uVar4 - 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar6 + 1;
            } while (cVar1 != '\0');
            pcVar6 = malloc(~uVar4);
            if (pcVar6 == (char *)0x0) goto LAB_0805757e;
            strcpy(pcVar6,argv[iVar7]);
          }
          iVar5 = *(int *)((int)pArg + 0x18);
          iVar7 = iVar7 + 1;
          *(char **)(*(int *)pArg + iVar5 * 4) = pcVar6;
          *(int *)((int)pArg + 0x18) = iVar5 + 1;
        } while (iVar7 < nCol);
      }
      *(int *)((int)pArg + 0x10) = *(int *)((int)pArg + 0x10) + 1;
    }
    iVar2 = 0;
  }
  else {
                    /* Unresolved local var: char * * azNew@[???] */
    iVar7 = iVar7 + 1 + iVar5 * 2;
    *(int *)((int)pArg + 0xc) = iVar7;
    pvVar3 = realloc(*(void **)pArg,iVar7 * 4);
    if (pvVar3 != (void *)0x0) {
      *(void **)pArg = pvVar3;
      iVar5 = extraout_EDX;
      goto LAB_080574c8;
    }
LAB_0805757e:
    *(undefined4 *)((int)pArg + 0x1c) = 7;
LAB_08057588:
    iVar2 = 1;
  }
  return iVar2;
}



