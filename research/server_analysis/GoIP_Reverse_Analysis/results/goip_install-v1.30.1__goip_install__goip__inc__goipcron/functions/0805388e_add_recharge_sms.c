/* FUNCTION add_recharge_sms @ 0805388e */

void add_recharge_sms(char *param_1,char *param_2,int param_3,int param_4,int param_5,char *param_6,
                     undefined4 param_7)

{
  time_t param4;
  void *pvVar1;
  char local_208 [516];
  
  if ((((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) && (param_3 != 0)) &&
     ((*param_1 != '\0' && (*param_2 != '\0')))) {
    param4 = time((time_t *)0x0);
    sprintf(local_208,
            "insert into message (type,msg,crontime,tel,goipid,prov,card_id,card) VALUES (%d, \'%s\',%ld,\'%s\',\'%d\',\'%d\',\'%d\',\'%s\')"
            ,4,param_1,param4,param_2,param_3,param_4,param_5,param_6);
    db_query(local_208);
    pvVar1 = calloc(0x78,1);
    *(int *)((int)pvVar1 + 4) = param_5;
    *(int *)((int)pvVar1 + 8) = param_3;
    *(undefined4 *)((int)pvVar1 + 0xc) = param_7;
    *(undefined4 *)((int)pvVar1 + 0x74) = auto_recharge_sms_head;
  }
  return;
}



