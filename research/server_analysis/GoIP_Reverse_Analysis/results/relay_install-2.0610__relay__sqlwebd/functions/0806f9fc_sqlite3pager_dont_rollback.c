/* FUNCTION sqlite3pager_dont_rollback @ 0806f9fc */

void sqlite3pager_dont_rollback(void *pData)

{
  byte *pbVar1;
  char *pcVar2;
  uint uVar3;
  
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg7(EDI)]
                       Unresolved local var: Pager * pPager@[DW_OP_reg6(ESI)] */
  pcVar2 = *(char **)((int)pData + -0x30);
  if ((((pcVar2[9] == '\x04') && (*pcVar2 != '\0')) && (*(char *)((int)pData + -8) == '\0')) &&
     ((pcVar2[0xf] == '\0' && (pcVar2[0x10] == '\0')))) {
    if ((*(char *)((int)pData + -0xc) == '\0') &&
       (uVar3 = *(uint *)((int)pData + -0x2c), (int)uVar3 <= *(int *)(pcVar2 + 0x18))) {
      pbVar1 = (byte *)((uVar3 >> 3) + *(int *)(pcVar2 + 0x44));
      *pbVar1 = *pbVar1 | (byte)(1 << ((byte)uVar3 & 7));
      *(undefined1 *)((int)pData + -0xc) = 1;
      if (pcVar2[5] == '\0') {
        return;
      }
      pbVar1 = (byte *)((*(uint *)((int)pData + -0x2c) >> 3) + *(int *)(pcVar2 + 0x48));
      *pbVar1 = *pbVar1 | (byte)(1 << ((byte)*(uint *)((int)pData + -0x2c) & 7));
      page_add_to_stmt_list((PgHdr *)((int)pData + -0x30));
    }
    if (((pcVar2[5] != '\0') && (*(char *)((int)pData + -0xb) == '\0')) &&
       (uVar3 = *(uint *)((int)pData + -0x2c), (int)uVar3 <= *(int *)(pcVar2 + 0x1c))) {
      pbVar1 = (byte *)((uVar3 >> 3) + *(int *)(pcVar2 + 0x48));
      *pbVar1 = *pbVar1 | (byte)(1 << ((byte)uVar3 & 7));
      page_add_to_stmt_list((PgHdr *)((int)pData + -0x30));
      return;
    }
  }
  return;
}



