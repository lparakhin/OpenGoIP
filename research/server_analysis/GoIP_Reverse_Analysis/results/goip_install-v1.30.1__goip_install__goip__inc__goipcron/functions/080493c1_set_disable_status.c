/* FUNCTION set_disable_status @ 080493c1 */

void set_disable_status(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = db_query_store_result("select disable_status from system limit 1");
  puVar2 = (undefined4 *)mysql_fetch_row(uVar1);
  if (puVar2 != (undefined4 *)0x0) {
    disable_status = atoi((char *)*puVar2);
  }
  return;
}



