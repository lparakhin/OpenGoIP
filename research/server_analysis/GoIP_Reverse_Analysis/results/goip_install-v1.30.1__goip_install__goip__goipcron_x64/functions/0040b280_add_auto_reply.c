/* FUNCTION add_auto_reply @ 0040b280 */

void add_auto_reply(long param_1,undefined8 param_2,undefined4 param_3)

{
  time_t tVar1;
  
  tVar1 = time((time_t *)0x0);
  db_query("insert into message (type,msg,crontime,tel,goipid) VALUES (%d, \'%s\',%ld,\'%s\',\'%d\')"
           ,5,param_1 + 0x428,tVar1,param_2,param_3);
  return;
}



