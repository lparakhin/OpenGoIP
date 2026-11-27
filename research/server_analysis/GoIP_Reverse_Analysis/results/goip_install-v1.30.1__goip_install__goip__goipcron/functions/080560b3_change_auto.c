/* FUNCTION change_auto @ 080560b3 */

void change_auto(int param_1)

{
  time_t tVar1;
  
  printf("change_auto %d\n",*(int *)(param_1 + 0x404));
  db_query("delete from message where type=7 and `over`=0");
  if (*(int *)(param_1 + 0x404) != 0) {
    tVar1 = time((time_t *)0x0);
    db_query("insert into message (type,msg,crontime,tel) VALUES (%d, \'%s\',%ld,\'%s\')",7,
             param_1 + 0x428,tVar1 + *(int *)(param_1 + 0x628),param_1 + 0x408);
  }
  return;
}



