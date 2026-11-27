/* FUNCTION check_re_all @ 0805a9a7 */

void check_re_all(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  uVar2 = db_query_store_result("select num,re_group_id from recharge_record where result=0");
  while( true ) {
    puVar4 = (undefined4 *)mysql_fetch_row(uVar2);
    if (puVar4 == (undefined4 *)0x0) break;
    uVar1 = *puVar4;
    iVar3 = atoi((char *)puVar4[1]);
    check_re_be(iVar3,uVar1);
  }
  db_free_result(uVar2);
  return;
}



