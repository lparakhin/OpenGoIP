/* FUNCTION synthCollSeq @ 08066824 */

/* WARNING: Unknown calling convention */

int32_t synthCollSeq(sqlite3 *db,CollSeq *pColl)

{
  char cVar1;
  char *zName;
  u8 uVar2;
  undefined2 uVar3;
  CollSeq *pCVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  
                    /* Unresolved local var: CollSeq * pColl2@[DW_OP_reg2(EDX)]
                       Unresolved local var: char * z@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t n@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  zName = pColl->zName;
  uVar5 = 0xffffffff;
  pcVar7 = zName;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  iVar6 = 0;
  do {
    pCVar4 = sqlite3FindCollSeq(db,"\x03\x02\x01"[iVar6],zName,~uVar5 - 1,0);
    if (pCVar4->xCmp != (_func_int32_t_void_ptr_int32_t_void_ptr_int32_t_void_ptr *)0x0) {
      pColl->zName = pCVar4->zName;
      uVar2 = pCVar4->type;
      uVar3 = *(undefined2 *)&pCVar4->field_0x6;
      pColl->enc = pCVar4->enc;
      pColl->type = uVar2;
      *(undefined2 *)&pColl->field_0x6 = uVar3;
      pColl->pUser = pCVar4->pUser;
      pColl->xCmp = pCVar4->xCmp;
      return 0;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 3);
  return 1;
}



