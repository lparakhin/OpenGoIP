/* FUNCTION sqlite3pager_dont_rollback @ 0004246c */

void sqlite3pager_dont_rollback(void *pData)

{
  byte *pbVar1;
  char *pcVar2;
  uint uVar3;
  byte local_14;
  
                    /* Unresolved local var: PgHdr * pPg@[DW_OP_reg6(ESI)]
                       Unresolved local var: Pager * pPager@[DW_OP_reg3(EBX)] */
  pcVar2 = *(char **)((int)pData + -0x38);
  if ((((pcVar2[10] == '\x04') && (*pcVar2 != '\0')) && (*(char *)((int)pData + -0x10) == '\0')) &&
     ((pcVar2[0xf] == '\0' && (pcVar2[0x10] == '\0')))) {
    if ((*(char *)((int)pData + -0x14) == '\0') &&
       (uVar3 = *(uint *)((int)pData + -0x34), (int)uVar3 <= *(int *)(pcVar2 + 0x1c))) {
      pbVar1 = (byte *)(*(int *)(pcVar2 + 0x48) + (uVar3 >> 3));
      *pbVar1 = *pbVar1 | (byte)(1 << ((byte)uVar3 & 7));
      *(undefined1 *)((int)pData + -0x14) = 1;
      if (pcVar2[5] == '\0') {
        return;
      }
      local_14 = (byte)(1 << ((byte)*(uint *)((int)pData + -0x34) & 7));
      pbVar1 = (byte *)(*(int *)(pcVar2 + 0x4c) + (*(uint *)((int)pData + -0x34) >> 3));
      *pbVar1 = *pbVar1 | local_14;
      page_add_to_stmt_list((PgHdr *)((int)pData + -0x38));
    }
    if (((pcVar2[5] != '\0') && (*(char *)((int)pData + -0x13) == '\0')) &&
       (uVar3 = *(uint *)((int)pData + -0x34), (int)uVar3 <= *(int *)(pcVar2 + 0x20))) {
      pbVar1 = (byte *)(*(int *)(pcVar2 + 0x4c) + (uVar3 >> 3));
      *pbVar1 = *pbVar1 | (byte)(1 << ((byte)uVar3 & 7));
      page_add_to_stmt_list((PgHdr *)((int)pData + -0x38));
      return;
    }
  }
  return;
}



