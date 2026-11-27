/* FUNCTION sqlite3VdbeList @ 0002938c */

int sqlite3VdbeList(Vdbe *p)

{
  Op *pOVar1;
  char cVar2;
  sqlite3 *psVar3;
  Mem *pMVar4;
  undefined4 *puVar5;
  uint uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  bool bVar11;
  bool bVar12;
  char *pcVar13;
  int *piVar14;
  undefined4 uVar15;
  KeyInfo *pKeyInfo;
  int j;
  int i;
  Op *pOp;
  sqlite3 *db;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: int rc@[DW_OP_reg3(EBX)] */
  psVar3 = p->db;
  if (p->magic != -0x420df25d) {
    return 0x15;
  }
  if (p->pTos == p->aStack + 4) {
    releaseMemArray(p->aStack,5);
  }
  p->resOnStack = '\0';
  iVar8 = p->pc;
  do {
    iVar9 = iVar8;
    iVar8 = iVar9 + 1;
    p->pc = iVar8;
    if (p->nOp <= iVar9) {
      p->rc = 0;
      return 0x65;
    }
  } while ((p->explain == '\x02') && (p->aOp[iVar9].opcode != 'v'));
  if ((psVar3->u1).isInterrupted != 0) {
    p->rc = 9;
    uVar15 = 0;
    pcVar7 = sqlite3ErrStr(9);
    sqlite3SetString(&p->zErrMsg,pcVar7,uVar15,iVar8);
    return 1;
  }
                    /* Unresolved local var: Mem * pMem@[DW_OP_reg3(EBX)] */
  pMVar4 = p->aStack;
  pOVar1 = p->aOp + iVar9;
  pMVar4->flags = 4;
  pMVar4->type = '\x01';
  *(int *)&pMVar4->i = iVar9;
  *(int *)((int)&pMVar4->i + 4) = iVar9 >> 0x1f;
  pMVar4[1].flags = 0xa2;
  pcVar7 = sqlite3OpcodeNames[pOVar1->opcode];
  pMVar4[1].z = pcVar7;
  uVar6 = 0xffffffff;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar2 != '\0');
  pMVar4[1].type = '\x03';
  pMVar4[1].enc = '\x01';
  pMVar4[1].n = ~uVar6 - 1;
  iVar8 = pOVar1->p1;
  pMVar4[2].type = '\x01';
  *(int *)&pMVar4[2].i = iVar8;
  iVar9 = pOVar1->p2;
  pMVar4[2].flags = 4;
  *(int *)((int)&pMVar4[2].i + 4) = iVar8 >> 0x1f;
  pMVar4[3].type = '\x01';
  pMVar4[3].flags = 4;
  *(int *)&pMVar4[3].i = iVar9;
  *(int *)((int)&pMVar4[3].i + 4) = iVar9 >> 0x1f;
  pcVar7 = pMVar4[4].zShort;
                    /* Unresolved local var: char * zP3@[DW_OP_reg2(EDX)] */
  iVar8 = pOVar1->p3type;
  pMVar4[4].flags = 0x122;
  if (iVar8 == -6) {
    pcVar13 = pOVar1->p3;
    sprintf(pcVar7,"keyinfo(%d",*(int *)(pcVar13 + 4));
    uVar6 = 0xffffffff;
    pcVar10 = pcVar7;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar2 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar2 != '\0');
    iVar8 = *(int *)(pcVar13 + 4);
    i = ~uVar6 - 1;
    bVar12 = false;
    j = 0;
    bVar11 = iVar8 == 0;
    iVar9 = iVar8;
    while (!bVar11 && bVar12 == iVar9 < 0) {
      puVar5 = *(undefined4 **)(pcVar13 + j * 4 + 0xc);
      if (puVar5 == (undefined4 *)0x0) {
        if (i + 4 < 0x1a) {
          builtin_strncpy(pcVar7 + i,",nil",5);
          i = i + 4;
          goto LAB_00029663;
        }
      }
      else {
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg2(EDX)]
                       Unresolved local var: int n@[DW_OP_reg7(EDI)] */
        uVar6 = 0xffffffff;
        pcVar10 = (char *)*puVar5;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar2 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar2 != '\0');
        if (0x1a < (int)(i + (~uVar6 - 1))) {
          builtin_strncpy(pcVar7 + i,",...",5);
          break;
        }
        pcVar7[i] = ',';
        iVar8 = i + 1;
        if ((*(int *)(pcVar13 + 8) != 0) && (*(char *)(*(int *)(pcVar13 + 8) + j) != '\0')) {
          pcVar7[iVar8] = '-';
          iVar8 = i + 2;
        }
        i = iVar8;
        strcpy(pcVar7 + i,(char *)*puVar5);
        i = i + (~uVar6 - 1);
LAB_00029663:
        iVar8 = *(int *)(pcVar13 + 4);
      }
      j = j + 1;
      bVar12 = SBORROW4(iVar8,j);
      iVar9 = iVar8 - j;
      bVar11 = iVar8 == j;
    }
    pcVar7[i] = ')';
    pcVar7[i + 1] = '\0';
    goto LAB_000294d6;
  }
  if (iVar8 < -5) {
    if (iVar8 == -10) {
                    /* Unresolved local var: sqlite3_vtab * pVtab@[DW_OP_reg0(EAX)] */
      piVar14 = (int *)pOVar1->p3;
      iVar8 = *piVar14;
      pcVar13 = "vtab:%p:%p";
      goto LAB_00029559;
    }
  }
  else {
    if (iVar8 == -5) {
                    /* Unresolved local var: FuncDef * pDef@[DW_OP_reg0(EAX)] */
      iVar8 = (int)*(short *)pOVar1->p3;
      piVar14 = (int *)((int)pOVar1->p3 + 0x1c);
      pcVar13 = "%s(%d)";
LAB_00029559:
      sqlite3_snprintf(0x20,pcVar7,pcVar13,piVar14,iVar8);
      goto LAB_000294d6;
    }
    if (iVar8 == -4) {
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg0(EAX)] */
      sprintf(pcVar7,"collseq(%.20s)",*(char **)pOVar1->p3);
      goto LAB_000294d6;
    }
  }
  pcVar7 = pOVar1->p3;
  if ((pcVar7 == (char *)0x0) || (pOVar1->opcode == '\x15')) {
    pcVar7 = "";
  }
LAB_000294d6:
  pMVar4[4].z = pcVar7;
  uVar6 = 0xffffffff;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar2 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar2 != '\0');
  pMVar4[4].type = '\x03';
  pMVar4[4].enc = '\x01';
  pMVar4[4].n = ~uVar6 - 1;
  p->pTos = pMVar4 + 4;
  p->nResColumn = (uint)p->explain * -2 + 7;
  p->rc = 0;
  p->resOnStack = '\x01';
  return 100;
}



