/* FUNCTION set_disable_status @ 004045de */

void set_disable_status(void)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  uVar1 = db_query_store_result("select disable_status from system limit 1");
  puVar2 = (undefined8 *)db_fetch_row(uVar1);
  if (puVar2 != (undefined8 *)0x0) {
    disable_status = atoi((char *)*puVar2);
  }
  return;
}



