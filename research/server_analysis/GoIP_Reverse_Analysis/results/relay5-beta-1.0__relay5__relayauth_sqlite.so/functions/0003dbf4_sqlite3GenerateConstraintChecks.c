/* FUNCTION sqlite3GenerateConstraintChecks @ 0003dbf4 */

/* WARNING: Unknown calling convention */

void sqlite3GenerateConstraintChecks
               (Parse *pParse,Table *pTab,int base,char *aIdxUsed,int rowidChng,int isUpdate,
               int overrideError,int ignoreDest)

{
  char cVar1;
  int p1;
  bool bVar2;
  Vdbe *p;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  Index *pIdx;
  int iVar10;
  char *pcVar11;
  int op;
  int p2;
  int local_12c;
  int local_128;
  int local_124;
  int j;
  int hasTwoRowids;
  int jumpInst2;
  int jumpInst1;
  int seenReplace;
  int iCur;
  int extra;
  int addr;
  int onError;
  int nCol;
  Vdbe *v;
  int i;
  char *zMsg;
  char zErrMsg [200];
  
                    /* Unresolved local var: Index * pIdx@[DW_OP_reg6(ESI)] */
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
    iVar10 = 0;
    iVar7 = 0;
    local_124 = 0;
    local_128 = 0;
    do {
      if (pTab->iPKey != i) {
        onError = (int)(&pTab->aCol->notNull)[iVar7];
        if (onError != 0) {
          if (overrideError == 99) {
            if (onError != 99) goto joined_r0x0003e279;
LAB_0003e291:
            onError = 2;
          }
          else {
            onError = overrideError;
joined_r0x0003e279:
            if ((onError == 5) && (*(int *)((int)&pTab->aCol->pDflt + local_128) == 0))
            goto LAB_0003e291;
          }
          iVar9 = p1 - i;
          sqlite3VdbeAddOp(p,0x5e,iVar9 + -1,1);
          iVar3 = sqlite3VdbeAddOp(p,0x43,1,0);
          if (onError == 4) {
            sqlite3VdbeAddOp(p,0xb,p1 + 1 + hasTwoRowids,0);
            iVar9 = 0;
            op = 0x5f;
            p2 = ignoreDest;
LAB_0003e2c7:
            sqlite3VdbeAddOp(p,op,iVar9,p2);
          }
          else if (onError < 5) {
            if (0 < onError) {
              zMsg = (char *)0x0;
              sqlite3VdbeAddOp(p,0x25,0x13,onError);
              sqlite3SetString(&zMsg,pTab->zName,&DAT_0005d21e,
                               *(undefined4 *)((int)&pTab->aCol->zName + iVar10)," may not be NULL",
                               0);
              sqlite3VdbeChangeP3(p,-1,zMsg,-1);
            }
          }
          else if (onError == 5) {
            sqlite3ExprCode(pParse,*(Expr **)((int)&pTab->aCol->pDflt + local_124));
            op = 0x2c;
            p2 = 0;
            goto LAB_0003e2c7;
          }
          sqlite3VdbeJumpHere(p,iVar3);
        }
      }
      i = i + 1;
      iVar7 = iVar7 + 0x14;
      local_128 = local_128 + 0x14;
      iVar10 = iVar10 + 0x14;
      local_124 = local_124 + 0x14;
    } while (i < p1);
  }
  if ((pTab->pCheck != (Expr *)0x0) && ((pParse->db->flags & 0x2000) == 0)) {
                    /* Unresolved local var: int allOk@[DW_OP_reg3(EBX)] */
    iVar7 = sqlite3VdbeMakeLabel(p);
    pParse->ckOffset = p1;
    sqlite3ExprIfTrue(pParse,pTab->pCheck,iVar7,1);
    pParse->ckOffset = 0;
    onError = overrideError;
    if (overrideError == 99) {
      onError = 2;
    }
    if (onError - 4U < 2) {
      sqlite3VdbeAddOp(p,0xb,p1 + 1 + hasTwoRowids,0);
      sqlite3VdbeAddOp(p,0x5f,0,ignoreDest);
    }
    else {
      sqlite3VdbeAddOp(p,0x25,0x13,onError);
    }
    sqlite3VdbeResolveLabel(p,iVar7);
  }
  if (rowidChng == 0) goto LAB_0003df24;
  onError = (int)pTab->keyConf;
  if (overrideError == 99) {
    if (onError == 99) {
      onError = 2;
    }
  }
  else {
    onError = overrideError;
  }
  if (isUpdate != 0) {
    sqlite3VdbeAddOp(p,0x5e,p1 + 1,1);
    sqlite3VdbeAddOp(p,0x5e,p1 + 1,1);
    jumpInst1 = sqlite3VdbeAddOp(p,0x45,0,0);
  }
  sqlite3VdbeAddOp(p,0x5e,p1,1);
  iVar7 = sqlite3VdbeAddOp(p,0x2d,base,0);
  if (onError == 4) {
    sqlite3VdbeAddOp(p,0xb,p1 + 1 + hasTwoRowids,0);
    sqlite3VdbeAddOp(p,0x5f,0,ignoreDest);
  }
  else {
    if (onError < 5) {
      if (onError < 1) goto LAB_0003de94;
    }
    else {
      if (onError == 5) {
        sqlite3GenerateRowIndexDelete(p,pTab,base,(char *)0x0);
        if (isUpdate != 0) {
          sqlite3VdbeAddOp(p,0x5e,p1 + hasTwoRowids,1);
          sqlite3VdbeAddOp(p,0x80,base,0);
        }
        bVar2 = true;
        goto LAB_0003dec0;
      }
LAB_0003de94:
      onError = 2;
    }
    sqlite3VdbeOp3(p,0x25,0x13,onError,"PRIMARY KEY must be unique",-2);
  }
LAB_0003dec0:
  sqlite3VdbeJumpHere(p,iVar7);
  if (isUpdate != 0) {
    sqlite3VdbeJumpHere(p,jumpInst1);
    sqlite3VdbeAddOp(p,0x5e,p1 + 1,1);
    sqlite3VdbeAddOp(p,0x80,base,0);
  }
LAB_0003df24:
  pIdx = pTab->pIndex;
  extra = -1;
  iCur = 0;
  if (pIdx != (Index *)0x0) {
    local_12c = p1 + -1;
    do {
      while ((aIdxUsed == (char *)0x0 || (aIdxUsed[iCur] != '\0'))) {
        iVar7 = local_12c + 1;
        extra = extra + 1;
        sqlite3VdbeAddOp(p,0x5e,iVar7,1);
        i = 0;
        if (0 < pIdx->nColumn) {
          iVar10 = extra + p1;
          local_12c = local_12c + 2;
          do {
            while (pTab->iPKey != pIdx->aiColumn[i]) {
                    /* Unresolved local var: int idx@[DW_OP_reg0(EAX)] */
              sqlite3VdbeAddOp(p,0x5e,iVar10 - pIdx->aiColumn[i],1);
              i = i + 1;
              local_12c = local_12c + 1;
              iVar10 = iVar10 + 1;
              if (pIdx->nColumn <= i) goto LAB_0003e030;
            }
            sqlite3VdbeAddOp(p,0x5e,local_12c,1);
            i = i + 1;
            local_12c = local_12c + 1;
            iVar10 = iVar10 + 1;
          } while (i < pIdx->nColumn);
        }
LAB_0003e030:
        iVar10 = sqlite3VdbeAddOp(p,0x37,pIdx->nColumn,0);
        sqlite3IndexAffinityStr(p,pIdx);
        onError = (int)pIdx->onError;
        local_12c = iVar7;
        if (onError == 0) break;
        if (overrideError == 99) {
          if (onError == 99) {
            onError = 2;
          }
        }
        else {
          onError = overrideError;
        }
        if (bVar2) {
          if (onError == 4) {
            onError = 5;
          }
          else if (onError == 3) {
            onError = 2;
          }
        }
        iVar3 = iVar7 + hasTwoRowids + 1;
        sqlite3VdbeAddOp(p,0x5e,iVar3,1);
        iVar9 = sqlite3VdbeAddOp(p,0x20,base + 1 + iCur,0);
        if (onError == 4) {
          sqlite3VdbeAddOp(p,0xb,iVar7 + hasTwoRowids + 3,0);
          sqlite3VdbeAddOp(p,0x5f,0,ignoreDest);
        }
        else if (onError < 5) {
          if (0 < onError) {
                    /* Unresolved local var: int n1@[DW_OP_reg3(EBX)]
                       Unresolved local var: int n2@[DW_OP_reg0(EAX)] */
            pcVar4 = "columns ";
            if (pIdx->nColumn < 2) {
              pcVar4 = "column ";
            }
            strcpy(zErrMsg,pcVar4);
            uVar5 = 0xffffffff;
            pcVar4 = zErrMsg;
            do {
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              cVar1 = *pcVar4;
              pcVar4 = pcVar4 + 1;
            } while (cVar1 != '\0');
            iVar7 = pIdx->nColumn;
            uVar5 = ~uVar5 - 1;
            j = 0;
            if (0 < iVar7) {
              do {
                if (0xa9 < uVar5) break;
                    /* Unresolved local var: char * zCol@[DW_OP_reg2(EDX)] */
                pcVar4 = pTab->aCol[pIdx->aiColumn[j]].zName;
                uVar6 = 0xffffffff;
                pcVar11 = pcVar4;
                do {
                  if (uVar6 == 0) break;
                  uVar6 = uVar6 - 1;
                  cVar1 = *pcVar11;
                  pcVar11 = pcVar11 + 1;
                } while (cVar1 != '\0');
                uVar8 = uVar5;
                if (0 < j) {
                  (zErrMsg + uVar5)[0] = ',';
                  (zErrMsg + uVar5)[1] = ' ';
                  zErrMsg[uVar5 + 2] = '\0';
                  uVar8 = uVar5 + 2;
                }
                uVar5 = uVar8 + (~uVar6 - 1);
                if (0xaa < uVar5) {
                  builtin_strncpy(zErrMsg + uVar8,"...",4);
                  iVar7 = pIdx->nColumn;
                  uVar5 = uVar8 + 3;
                  break;
                }
                strcpy(zErrMsg + uVar8,pcVar4);
                j = j + 1;
                iVar7 = pIdx->nColumn;
              } while (j < iVar7);
            }
            pcVar4 = " are not unique";
            if (iVar7 < 2) {
              pcVar4 = " is not unique";
            }
            strcpy(zErrMsg + uVar5,pcVar4);
            sqlite3VdbeOp3(p,0x25,0x13,onError,zErrMsg,0);
          }
        }
        else if (onError == 5) {
          sqlite3GenerateRowDelete(pParse->db,p,pTab,base,0);
          if (isUpdate != 0) {
            sqlite3VdbeAddOp(p,0x5e,iVar3,1);
            sqlite3VdbeAddOp(p,0x80,base,0);
          }
          bVar2 = true;
        }
        sqlite3VdbeJumpHere(p,iVar10);
        sqlite3VdbeJumpHere(p,iVar9);
        pIdx = pIdx->pNext;
        iCur = iCur + 1;
        if (pIdx == (Index *)0x0) {
          return;
        }
      }
      pIdx = pIdx->pNext;
      iCur = iCur + 1;
    } while (pIdx != (Index *)0x0);
  }
  return;
}



