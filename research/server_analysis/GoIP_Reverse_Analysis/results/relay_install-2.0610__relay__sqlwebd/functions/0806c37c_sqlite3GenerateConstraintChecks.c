/* FUNCTION sqlite3GenerateConstraintChecks @ 0806c37c */

/* WARNING: Unknown calling convention */

void sqlite3GenerateConstraintChecks
               (Parse *pParse,Table *pTab,int32_t base,char *aIdxUsed,int32_t rowidChng,
               int32_t isUpdate,int32_t overrideError,int32_t ignoreDest)

{
  char cVar1;
  int p1;
  bool bVar2;
  Vdbe *p;
  int32_t iVar3;
  int32_t iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  int32_t op;
  int p1_00;
  Index *pIdx;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  char *zCol;
  int32_t j;
  int32_t hasTwoRowids;
  int32_t jumpInst2;
  int32_t jumpInst1;
  int32_t seenReplace;
  int32_t iCur;
  int32_t extra;
  int32_t addr;
  int32_t nCol;
  Vdbe *v;
  int32_t i;
  char *zMsg;
  char zErrMsg [200];
  
                    /* Unresolved local var: int32_t onError@[DW_OP_reg6(ESI)] */
  bVar2 = false;
  jumpInst1 = 0;
  hasTwoRowids = 0;
  if ((isUpdate != 0) && (rowidChng != 0)) {
    hasTwoRowids = 1;
  }
  p = sqlite3GetVdbe(pParse);
  p1 = pTab->nCol;
  i = 0;
  if (0 < p1) {
    local_130 = 0;
    local_134 = 0;
    local_138 = 0;
    iVar11 = 0;
    do {
      if (i != pTab->iPKey) {
        uVar10 = (uint)(&pTab->aCol->notNull)[iVar11];
        if (uVar10 != 0) {
          if (overrideError == 99) {
            if (uVar10 == 99) {
              uVar10 = 2;
            }
          }
          else {
            uVar10 = overrideError;
          }
          if ((uVar10 == 5) && (*(int *)((int)&pTab->aCol->pDflt + local_138) == 0)) {
            uVar10 = 2;
          }
          iVar8 = p1 - i;
          sqlite3VdbeAddOp(p,10,iVar8 + -1,1);
          iVar3 = sqlite3VdbeAddOp(p,0x4a,1,0);
          if (uVar10 == 4) {
            sqlite3VdbeAddOp(p,0x19,hasTwoRowids + 1 + p1,0);
            iVar8 = 0;
            op = 0x42;
            iVar4 = ignoreDest;
LAB_0806cbc5:
            sqlite3VdbeAddOp(p,op,iVar8,iVar4);
          }
          else if ((int)uVar10 < 5) {
            if (0 < (int)uVar10) {
              zMsg = (char *)0x0;
              sqlite3VdbeAddOp(p,0x1a,0x13,uVar10);
              sqlite3SetString(&zMsg,pTab->zName,&DAT_0808a81d,
                               *(undefined4 *)((int)&pTab->aCol->zName + local_134),
                               " may not be NULL",0);
              sqlite3VdbeChangeP3(p,-1,zMsg,-1);
            }
          }
          else if (uVar10 == 5) {
            sqlite3ExprCode(pParse,*(Expr **)((int)&pTab->aCol->pDflt + local_130));
            op = 9;
            iVar4 = 0;
            goto LAB_0806cbc5;
          }
          sqlite3VdbeJumpHere(p,iVar3);
        }
      }
      i = i + 1;
      local_130 = local_130 + 0x14;
      local_134 = local_134 + 0x14;
      local_138 = local_138 + 0x14;
      iVar11 = iVar11 + 0x14;
    } while (i < p1);
  }
  if (rowidChng == 0) goto LAB_0806c5f7;
  uVar10 = (uint)pTab->keyConf;
  if (overrideError == 99) {
    if (uVar10 == 99) {
      uVar10 = 2;
    }
  }
  else {
    uVar10 = overrideError;
  }
  if (isUpdate != 0) {
    sqlite3VdbeAddOp(p,10,p1 + 1,1);
    sqlite3VdbeAddOp(p,10,p1 + 1,1);
    jumpInst1 = sqlite3VdbeAddOp(p,0x4c,0,0);
  }
  sqlite3VdbeAddOp(p,10,p1,1);
  iVar3 = sqlite3VdbeAddOp(p,0x1d,base,0);
  if (uVar10 == 4) {
    sqlite3VdbeAddOp(p,0x19,hasTwoRowids + 1 + p1,0);
    sqlite3VdbeAddOp(p,0x42,0,ignoreDest);
  }
  else {
    if ((int)uVar10 < 5) {
      if ((int)uVar10 < 1) goto LAB_0806ca90;
    }
    else {
      if (uVar10 == 5) {
        sqlite3GenerateRowIndexDelete(pParse->db,p,pTab,base,(char *)0x0);
        if (isUpdate != 0) {
          sqlite3VdbeAddOp(p,10,p1 + hasTwoRowids,1);
          sqlite3VdbeAddOp(p,0x6e,base,0);
        }
        bVar2 = true;
        goto LAB_0806c5d5;
      }
LAB_0806ca90:
      uVar10 = 2;
    }
    sqlite3VdbeOp3(p,0x1a,0x13,uVar10,"PRIMARY KEY must be unique",-2);
  }
LAB_0806c5d5:
  sqlite3VdbeJumpHere(p,iVar3);
  if (isUpdate != 0) {
    sqlite3VdbeJumpHere(p,jumpInst1);
    sqlite3VdbeAddOp(p,10,p1 + 1,1);
    sqlite3VdbeAddOp(p,0x6e,base,0);
  }
LAB_0806c5f7:
  pIdx = pTab->pIndex;
  extra = -1;
  iCur = 0;
  if (pIdx != (Index *)0x0) {
    local_13c = p1 + -1;
    do {
      if ((aIdxUsed == (char *)0x0) || (aIdxUsed[iCur] != '\0')) {
        local_13c = local_13c + 1;
        extra = extra + 1;
        sqlite3VdbeAddOp(p,10,local_13c,1);
        i = 0;
        if (0 < pIdx->nColumn) {
          iVar8 = extra + p1;
          iVar11 = local_13c;
          do {
                    /* Unresolved local var: int32_t idx@[DW_OP_reg0(EAX)] */
            iVar11 = iVar11 + 1;
            if (pIdx->aiColumn[i] == pTab->iPKey) {
              p1_00 = iVar11;
            }
            else {
              p1_00 = iVar8 - pIdx->aiColumn[i];
            }
            sqlite3VdbeAddOp(p,10,p1_00,1);
            i = i + 1;
            iVar8 = iVar8 + 1;
          } while (i < pIdx->nColumn);
        }
        iVar3 = sqlite3VdbeAddOp(p,0x31,pIdx->nColumn,0);
        sqlite3IndexAffinityStr(p,pIdx);
        uVar10 = (uint)pIdx->onError;
        if (uVar10 != 0) {
          if (overrideError == 99) {
            if (uVar10 == 99) {
              uVar10 = 2;
            }
          }
          else {
            uVar10 = overrideError;
          }
          if (bVar2) {
            if (uVar10 == 4) {
              uVar10 = 5;
            }
            else if (uVar10 == 3) {
              uVar10 = 2;
            }
          }
          iVar11 = local_13c + hasTwoRowids + 1;
          sqlite3VdbeAddOp(p,10,iVar11,1);
          iVar4 = sqlite3VdbeAddOp(p,0xf,iCur + 1 + base,0);
          if (uVar10 == 4) {
            sqlite3VdbeAddOp(p,0x19,local_13c + hasTwoRowids + 3,0);
            sqlite3VdbeAddOp(p,0x42,0,ignoreDest);
          }
          else if ((int)uVar10 < 5) {
            if (0 < (int)uVar10) {
                    /* Unresolved local var: int32_t n1@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t n2@[DW_OP_reg0(EAX)] */
              if (pIdx->nColumn < 2) {
                pcVar5 = "column ";
              }
              else {
                pcVar5 = "columns ";
              }
              strcpy(zErrMsg,pcVar5);
              uVar6 = 0xffffffff;
              pcVar5 = zErrMsg;
              do {
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1;
                cVar1 = *pcVar5;
                pcVar5 = pcVar5 + 1;
              } while (cVar1 != '\0');
              j = 0;
              iVar11 = pIdx->nColumn;
              uVar6 = ~uVar6 - 1;
              if ((0 < iVar11) && (uVar6 < 0xaa)) {
                do {
                  pcVar5 = pTab->aCol[pIdx->aiColumn[j]].zName;
                  uVar7 = 0xffffffff;
                  pcVar12 = pcVar5;
                  do {
                    if (uVar7 == 0) break;
                    uVar7 = uVar7 - 1;
                    cVar1 = *pcVar12;
                    pcVar12 = pcVar12 + 1;
                  } while (cVar1 != '\0');
                  uVar9 = uVar6;
                  if (0 < j) {
                    (zErrMsg + uVar6)[0] = ',';
                    (zErrMsg + uVar6)[1] = ' ';
                    zErrMsg[uVar6 + 2] = '\0';
                    uVar9 = uVar6 + 2;
                  }
                  uVar6 = (~uVar7 - 1) + uVar9;
                  if (0xaa < uVar6) {
                    builtin_strncpy(zErrMsg + uVar9,"...",4);
                    uVar6 = uVar9 + 3;
                    iVar11 = pIdx->nColumn;
                    break;
                  }
                  strcpy(zErrMsg + uVar9,pcVar5);
                  j = j + 1;
                  iVar11 = pIdx->nColumn;
                  if ((iVar11 <= j) || (0xa9 < uVar6)) break;
                } while( true );
              }
              pcVar5 = " are not unique";
              if (iVar11 < 2) {
                pcVar5 = " is not unique";
              }
              strcpy(zErrMsg + uVar6,pcVar5);
              sqlite3VdbeOp3(p,0x1a,0x13,uVar10,zErrMsg,0);
            }
          }
          else if (uVar10 == 5) {
            sqlite3GenerateRowDelete(pParse->db,p,pTab,base,0);
            if (isUpdate != 0) {
              sqlite3VdbeAddOp(p,10,iVar11,1);
              sqlite3VdbeAddOp(p,0x6e,base,0);
            }
            bVar2 = true;
          }
          sqlite3VdbeJumpHere(p,iVar3);
          sqlite3VdbeJumpHere(p,iVar4);
        }
      }
      pIdx = pIdx->pNext;
      iCur = iCur + 1;
    } while (pIdx != (Index *)0x0);
  }
  return;
}



