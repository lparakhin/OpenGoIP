/* FUNCTION sqlite3GetCollSeq @ 00038338 */

/* WARNING: Unknown calling convention */

CollSeq * sqlite3GetCollSeq(sqlite3 *db,CollSeq *pColl,char *zName,int nName)

{
  char cVar1;
  undefined2 uVar2;
  u8 uVar3;
  CollSeq *pCVar4;
  char *pcVar5;
  sqlite3_value *v;
  void *pvVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  char *z;
  
                    /* Unresolved local var: CollSeq * p@[DW_OP_reg3(EBX)] */
  if (((pColl != (CollSeq *)0x0) ||
      (pColl = sqlite3FindCollSeq(db,db->aDb->pSchema->enc,zName,nName,0), pColl != (CollSeq *)0x0))
     && (pColl->xCmp != (_func_int_void_ptr_int_void_ptr_int_void_ptr *)0x0)) goto LAB_00038353;
  iVar9 = nName;
  if (nName < 0) {
    uVar7 = 0xffffffff;
    pcVar5 = zName;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    iVar9 = ~uVar7 - 1;
  }
  if (db->xCollNeeded == (_func_void_void_ptr_sqlite3_ptr_int_char_ptr *)0x0) {
LAB_000383f8:
    if (db->xCollNeeded16 != (_func_void_void_ptr_sqlite3_ptr_int_void_ptr *)0x0) {
                    /* Unresolved local var: char * zExternal@[DW_OP_reg0(EAX)]
                       Unresolved local var: sqlite3_value * pTmp@[DW_OP_reg3(EBX)] */
      v = sqlite3ValueNew();
      sqlite3ValueSetStr(v,iVar9,zName,'\x01',(_func_void_void_ptr *)0x0);
      uVar3 = '\x03';
      if ((char)sqlite3one != '\0') {
        uVar3 = '\x02';
      }
      pvVar6 = sqlite3ValueText(v,uVar3);
      if (pvVar6 != (void *)0x0) {
        (*db->xCollNeeded16)(db->pCollNeededArg,db,(int)db->aDb->pSchema->enc,pvVar6);
      }
      sqlite3ValueFree(v);
    }
  }
  else {
                    /* Unresolved local var: char * zExternal@[DW_OP_reg3(EBX)] */
    pcVar5 = sqlite3StrNDup(zName,iVar9);
    if (pcVar5 != (char *)0x0) {
      (*db->xCollNeeded)(db->pCollNeededArg,db,(int)db->aDb->pSchema->enc,pcVar5);
      sqlite3FreeX(pcVar5);
      goto LAB_000383f8;
    }
  }
  pColl = sqlite3FindCollSeq(db,db->aDb->pSchema->enc,zName,nName,0);
LAB_00038353:
  if ((pColl != (CollSeq *)0x0) &&
     (pColl->xCmp == (_func_int_void_ptr_int_void_ptr_int_void_ptr *)0x0)) {
                    /* Unresolved local var: CollSeq * pColl2@[DW_OP_reg2(EDX)]
                       Unresolved local var: int n@[DW_OP_reg6(ESI)]
                       Unresolved local var: int i@[DW_OP_reg7(EDI)] */
    pcVar5 = pColl->zName;
    uVar7 = 0xffffffff;
    pcVar8 = pcVar5;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (cVar1 != '\0');
    iVar9 = 0;
    do {
      pCVar4 = sqlite3FindCollSeq(db,(&aEnc_0)[iVar9],pcVar5,~uVar7 - 1,0);
      if (pCVar4->xCmp != (_func_int_void_ptr_int_void_ptr_int_void_ptr *)0x0) {
        pColl->zName = pCVar4->zName;
        uVar3 = pCVar4->type;
        uVar2 = *(undefined2 *)&pCVar4->field_0x6;
        pColl->enc = pCVar4->enc;
        pColl->type = uVar3;
        *(undefined2 *)&pColl->field_0x6 = uVar2;
        pColl->pUser = pCVar4->pUser;
        pColl->xCmp = pCVar4->xCmp;
        return pColl;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < 3);
    pColl = (CollSeq *)0x0;
  }
  return pColl;
}



