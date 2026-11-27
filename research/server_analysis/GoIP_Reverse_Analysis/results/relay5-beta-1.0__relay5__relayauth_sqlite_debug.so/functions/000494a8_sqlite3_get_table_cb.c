/* FUNCTION sqlite3_get_table_cb @ 000494a8 */

int sqlite3_get_table_cb(void *pArg,int nCol,char **argv,char **colv)

{
  char cVar1;
  void *pvVar2;
  uint uVar3;
  int iVar4;
  int extraout_EDX;
  int iVar5;
  bool bVar6;
  char *pcVar7;
  
                    /* Unresolved local var: TabResult * p@[???]
                       Unresolved local var: int need@[DW_OP_reg2(EDX)]
                       Unresolved local var: int i@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * z@[DW_OP_reg7(EDI)] */
  if ((*(int *)((int)pArg + 0x10) == 0) && (argv != (char **)0x0)) {
    iVar4 = nCol * 2;
    iVar5 = *(int *)((int)pArg + 0xc);
    if (*(int *)((int)pArg + 0x18) + iVar4 < iVar5) {
LAB_0004955f:
      iVar5 = *(int *)((int)pArg + 0x10);
      goto joined_r0x00049564;
    }
  }
  else {
    iVar5 = *(int *)((int)pArg + 0xc);
    iVar4 = nCol;
    if (*(int *)((int)pArg + 0x18) + nCol < iVar5) goto LAB_0004955f;
  }
                    /* Unresolved local var: char * * azNew@[DW_OP_reg0(EAX)] */
  iVar5 = iVar4 + 1 + iVar5 * 2;
  *(int *)((int)pArg + 0xc) = iVar5;
  pvVar2 = sqlite3_realloc(*(void **)pArg,iVar5 * 4);
  if (pvVar2 == (void *)0x0) {
LAB_00049601:
    *(undefined4 *)((int)pArg + 0x1c) = 7;
    return 1;
  }
  iVar5 = *(int *)((int)pArg + 0x10);
  *(void **)pArg = pvVar2;
  iVar4 = extraout_EDX;
joined_r0x00049564:
  if (iVar5 == 0) {
    iVar4 = 0;
    bVar6 = SBORROW4(0,nCol);
    iVar5 = -nCol;
    *(int *)((int)pArg + 0x14) = nCol;
    while (bVar6 != iVar5 < 0) {
      if (colv[iVar4] == (char *)0x0) {
        pcVar7 = "";
      }
      else {
        pcVar7 = "%s";
      }
      pcVar7 = sqlite3_mprintf(pcVar7);
      iVar5 = *(int *)((int)pArg + 0x18);
      *(char **)(*(int *)pArg + iVar5 * 4) = pcVar7;
      iVar4 = iVar4 + 1;
      *(int *)((int)pArg + 0x18) = iVar5 + 1;
      iVar5 = iVar4 - nCol;
      bVar6 = SBORROW4(iVar4,nCol);
    }
  }
  else if (*(int *)((int)pArg + 0x14) != nCol) {
    sqlite3SetString((char **)((int)pArg + 4),
                     "sqlite3_get_table() called with two or more incompatible queries",0,iVar4);
    *(undefined4 *)((int)pArg + 0x1c) = 1;
    return 1;
  }
  if (argv != (char **)0x0) {
    for (iVar5 = 0; iVar5 < nCol; iVar5 = iVar5 + 1) {
      pcVar7 = (char *)0x0;
      if (argv[iVar5] != (char *)0x0) {
        uVar3 = 0xffffffff;
        pcVar7 = argv[iVar5];
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        pcVar7 = sqlite3_malloc(~uVar3);
        if (pcVar7 == (char *)0x0) goto LAB_00049601;
        strcpy(pcVar7,argv[iVar5]);
      }
      iVar4 = *(int *)((int)pArg + 0x18);
      *(char **)(*(int *)pArg + iVar4 * 4) = pcVar7;
      *(int *)((int)pArg + 0x18) = iVar4 + 1;
    }
    *(int *)((int)pArg + 0x10) = *(int *)((int)pArg + 0x10) + 1;
  }
  return 0;
}



