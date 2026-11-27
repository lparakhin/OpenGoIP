/* FUNCTION displayP3 @ 080592ac */

char * displayP3(Op *pOp,char *zTemp,int32_t nTemp)

{
  char cVar1;
  undefined4 *puVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  KeyInfo *pKeyInfo;
  int32_t j;
  char zNum [30];
  
                    /* Unresolved local var: char * zP3@[DW_OP_reg0(EAX)] */
  iVar8 = pOp->p3type;
  if (iVar8 == -5) {
    psVar3 = (short *)pOp->p3;
    sprintf(zTemp,"%.*s",nTemp,(char *)(psVar3 + 0xe));
    sprintf(zNum,"(%d)",(int)*psVar3);
    uVar5 = 0xffffffff;
    pcVar10 = zTemp;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    uVar6 = 0xffffffff;
    pcVar10 = zNum;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar10;
      pcVar10 = pcVar10 + 1;
    } while (cVar1 != '\0');
    if ((~uVar5 - 1) + ~uVar6 <= (uint)nTemp) {
      strcat(zTemp,zNum);
    }
  }
  else {
    if (iVar8 < -4) {
      if (iVar8 == -6) {
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
        pcVar10 = pOp->p3;
        sprintf(zTemp,"keyinfo(%d",*(int *)(pcVar10 + 4));
        uVar5 = 0xffffffff;
        pcVar9 = zTemp;
        do {
          if (uVar5 == 0) break;
          uVar5 = uVar5 - 1;
          cVar1 = *pcVar9;
          pcVar9 = pcVar9 + 1;
        } while (cVar1 != '\0');
        j = 0;
        iVar4 = *(int *)(pcVar10 + 4);
        iVar8 = ~uVar5 - 1;
        if (0 < iVar4) {
          do {
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg2(EDX)] */
            puVar2 = *(undefined4 **)(pcVar10 + j * 4 + 0xc);
            if (puVar2 == (undefined4 *)0x0) {
              if (iVar8 + 4 < nTemp + -6) {
                builtin_strncpy(zTemp + iVar8,",nil",5);
                iVar4 = *(int *)(pcVar10 + 4);
                iVar8 = iVar8 + 4;
              }
            }
            else {
                    /* Unresolved local var: int32_t n@[DW_OP_reg7(EDI)] */
              uVar5 = 0xffffffff;
              pcVar9 = (char *)*puVar2;
              do {
                if (uVar5 == 0) break;
                uVar5 = uVar5 - 1;
                cVar1 = *pcVar9;
                pcVar9 = pcVar9 + 1;
              } while (cVar1 != '\0');
              if (nTemp + -6 < (int)((~uVar5 - 1) + iVar8)) {
                builtin_strncpy(zTemp + iVar8,",...",5);
                break;
              }
              zTemp[iVar8] = ',';
              iVar7 = iVar8 + 1;
              if ((*(int *)(pcVar10 + 8) != 0) && (*(char *)(j + *(int *)(pcVar10 + 8)) != '\0')) {
                zTemp[iVar7] = '-';
                iVar7 = iVar8 + 2;
              }
              strcpy(zTemp + iVar7,(char *)*puVar2);
              iVar4 = *(int *)(pcVar10 + 4);
              iVar8 = iVar7 + (~uVar5 - 1);
            }
            j = j + 1;
          } while (j < iVar4);
        }
        zTemp[iVar8] = ')';
        zTemp[iVar8 + 1] = '\0';
        goto LAB_080592e1;
      }
    }
    else if (iVar8 == -4) {
                    /* Unresolved local var: CollSeq * pColl@[DW_OP_reg0(EAX)] */
      sprintf(zTemp,"collseq(%.20s)",*(char **)pOp->p3);
      return zTemp;
    }
    zTemp = pOp->p3;
    if ((zTemp == (char *)0x0) || (pOp->opcode == 'a')) {
      zTemp = "";
    }
  }
LAB_080592e1:
  return zTemp;
}



