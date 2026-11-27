/* FUNCTION sqlite3SchemaGet @ 00038820 */

Schema * sqlite3SchemaGet(Btree *pBt)

{
  Schema *pSVar1;
  
                    /* Unresolved local var: Schema * p@[DW_OP_reg3(EBX)] */
  if (pBt == (Btree *)0x0) {
    pSVar1 = sqlite3Malloc(0x80,1);
  }
  else {
    pSVar1 = sqlite3BtreeSchema(pBt,0x80,sqlite3SchemaFree);
  }
  if ((pSVar1 == (Schema *)0x0) || (pSVar1->file_format != '\0')) {
    return pSVar1;
  }
  sqlite3HashInit(&pSVar1->tblHash,3,0);
  sqlite3HashInit(&pSVar1->idxHash,3,0);
  sqlite3HashInit(&pSVar1->trigHash,3,0);
  sqlite3HashInit(&pSVar1->aFKey,3,1);
  pSVar1->enc = '\x01';
  return pSVar1;
}



