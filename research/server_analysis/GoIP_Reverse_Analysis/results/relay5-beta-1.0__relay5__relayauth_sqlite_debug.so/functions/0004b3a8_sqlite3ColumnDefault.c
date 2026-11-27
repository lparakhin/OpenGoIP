/* FUNCTION sqlite3ColumnDefault @ 0004b3a8 */

void sqlite3ColumnDefault(Vdbe *v,Table *pTab,int i)

{
  sqlite3 *psVar1;
  sqlite3_value *pValue;
  
  if ((pTab != (Table *)0x0) && (pTab->pSelect == (Select *)0x0)) {
                    /* Unresolved local var: u8 enc@[???]
                       Unresolved local var: Column * pCol@[DW_OP_reg2(EDX)] */
    psVar1 = sqlite3VdbeDb(v);
    sqlite3ValueFromExpr
              (pTab->aCol[i].pDflt,psVar1->aDb->pSchema->enc,pTab->aCol[i].affinity,&pValue);
    if (pValue != (sqlite3_value *)0x0) {
      sqlite3VdbeChangeP3(v,-1,(char *)pValue,-8);
    }
  }
  return;
}



