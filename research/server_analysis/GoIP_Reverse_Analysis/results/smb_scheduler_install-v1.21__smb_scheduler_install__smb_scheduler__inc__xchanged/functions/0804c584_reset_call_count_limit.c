/* FUNCTION reset_call_count_limit @ 0804c584 */

void reset_call_count_limit(xchanged *xchanged,uint32_t s_id)

{
  bool bVar1;
  DB_RES *pDVar2;
  DB_ROW ppcVar3;
  int iVar4;
  int iVar5;
  
                    /* Unresolved local var: DB_RES * res@[???]
                       Unresolved local var: DB_ROW row@[???]
                       Unresolved local var: int change_to_enble@[???] */
  bVar1 = false;
  pDVar2 = db_query_store_result
                     ("select dev_disable,count_limit from sim where sim_name=\'%d\'",s_id);
  if ((pDVar2 != (DB_RES *)0x0) && (ppcVar3 = db_fetch_row(pDVar2), ppcVar3 != (DB_ROW)0x0)) {
                    /* Unresolved local var: int last_dev_disable@[???]
                       Unresolved local var: int count_limit@[???] */
    iVar4 = atoi(*ppcVar3);
    iVar5 = atoi(ppcVar3[1]);
    if ((iVar4 == 1) && ((0 < iVar5 || (iVar5 == -1)))) {
      bVar1 = true;
    }
    db_free_result(pDVar2);
    db_query("update sim set count_remain=count_limit,no_connected_remain=no_connected_limit,dev_disable=if(count_limit>0 or count_limit=-1, 0, dev_disable) where sim_name=\'%d\'"
             ,s_id);
    db_query("insert into logs set sim_name=\'%d\', log=\'auto reset remain count\'",s_id);
    if (bVar1) {
      db_query("insert into logs set sim_name=\'%d\', log=\'auto enable\'",s_id);
      pDVar2 = db_query_store_result
                         ("select 4 as type,sim_name,dev_disable,month_remain_time from sim where sim_name=\'%d\'"
                          ,s_id);
      if ((pDVar2 != (DB_RES *)0x0) && (ppcVar3 = db_fetch_row(pDVar2), ppcVar3 != (DB_ROW)0x0)) {
        sendto_from_row(xchanged,ppcVar3);
        db_free_result(pDVar2);
      }
    }
  }
  return;
}



