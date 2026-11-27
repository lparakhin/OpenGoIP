/* FUNCTION change_auto @ 0040b2ce */

void change_auto(long param_1)

{
  time_t tVar1;
  
  printf("change_auto %d\n",*(int *)(param_1 + 0x404));
  db_query("delete from message where type=7 and `over`=0");
  if (*(int *)(param_1 + 0x404) != 0) {
    tVar1 = time((time_t *)0x0);
    db_query("insert into message (type,msg,crontime,tel) VALUES (%d, \'%s\',%ld,\'%s\')",7,
             param_1 + 0x428,*(int *)(param_1 + 0x628) + tVar1,param_1 + 0x408);
  }
  return;
}



