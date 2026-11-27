/* FUNCTION sqlite3ColumnDefault @ 08077e04 */

void sqlite3ColumnDefault(Vdbe *v,Table *pTab,int32_t i)

{
  sqlite3 *psVar1;
  sqlite3_value *pValue;
  
  if ((pTab != (Table *)0x0) && (pTab->pSelect == (Select *)0x0)) {
                    /* Unresolved local var: u8 enc@[???]
                       Unresolved local var: Column * pCol@[DW_OP_reg1(ECX)] */
    psVar1 = sqlite3VdbeDb(v);
    sqlite3ValueFromExpr(pTab->aCol[i].pDflt,psVar1->enc,pTab->aCol[i].affinity,&pValue);
    if (pValue != (sqlite3_value *)0x0) {
      sqlite3VdbeChangeP3(v,-1,(char *)pValue,-8);
    }
  }
  return;
}



