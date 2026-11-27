/* FUNCTION add_sms0 @ 08049daa */

void add_sms0(char *param_1,char *param_2,int param_3,int param_4,int param_5,int param_6)

{
  time_t tVar1;
  char local_204 [512];
  
  if ((((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) && (param_3 != 0)) &&
     ((*param_1 != '\0' && (*param_2 != '\0')))) {
    tVar1 = time((time_t *)0x0);
    sprintf(local_204,
            "insert into message (type,msg,crontime,tel,goipid,prov, resend) VALUES (%d, \'%s\',%ld,\'%s\',\'%d\',\'%d\',\'%d\')"
            ,4,param_1,tVar1 + param_5,param_2,param_3,param_4,param_6);
    db_query(local_204);
  }
  return;
}



