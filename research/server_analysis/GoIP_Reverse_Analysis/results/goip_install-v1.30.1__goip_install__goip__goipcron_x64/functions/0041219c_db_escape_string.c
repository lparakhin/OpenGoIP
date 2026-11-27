/* FUNCTION db_escape_string @ 0041219c */

void db_escape_string(char *param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  
  sVar1 = strlen(param_2);
  sVar2 = strlen(param_1);
  mysql_real_escape_string(conn,param_1 + sVar2,param_2,sVar1);
  return;
}



