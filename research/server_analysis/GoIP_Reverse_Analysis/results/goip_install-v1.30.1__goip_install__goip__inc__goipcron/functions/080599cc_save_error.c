/* FUNCTION save_error @ 080599cc */

void save_error(undefined4 param_1,undefined4 param_2,char *param_3)

{
  db_query("update recharge_record set result=400 where id in (%s)",param_1);
  if (*param_3 != '\0') {
    db_query("update goip set re_ing=0,re_remain_count=0 where id in (%s)",param_3);
  }
  return;
}



