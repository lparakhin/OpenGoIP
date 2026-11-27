/* FUNCTION do_re @ 0805a53e */

void do_re(char *param_1,int param_2,char *param_3,int param_4,int param_5)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char acStack_2fd [160];
  char cStack_25d;
  undefined4 local_25c [16];
  char local_21c [512];
  int local_1c;
  undefined4 local_18;
  char *local_14;
  char *local_10;
  int local_c;
  
  puVar4 = local_25c;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  memset(acStack_2fd + 1,0,0xa0);
  sprintf(local_21c,"select type,num_bre,num_aft,num,content from recharge_group where id=%d",
          param_5);
  local_18 = db_query_store_result(local_21c);
  local_1c = mysql_fetch_row(local_18);
  if (((local_1c == 0) || (**(char **)(local_1c + 0xc) == '\0')) ||
     (**(char **)(local_1c + 0x10) == '\0')) {
    db_free_result(local_18);
  }
  else {
    local_14 = (char *)gen_num(param_1,*(undefined4 *)(local_1c + 4),*(undefined4 *)(local_1c + 8),0
                              );
    local_10 = *(char **)(local_1c + 0xc);
    local_c = 0;
    while ((*local_10 != '\0' && (local_c < 0x40))) {
      if (*local_10 == '$') {
        uVar3 = 0xffffffff;
        pcVar5 = (char *)local_25c;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        strcpy(acStack_2fd + ~uVar3 + 0xa0,local_14);
        uVar3 = 0xffffffff;
        pcVar5 = local_14;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        local_c = (~uVar3 - 1) + local_c;
        local_10 = local_10 + 1;
      }
      else {
        *(char *)((int)local_25c + local_c) = *local_10;
        local_c = local_c + 1;
        local_10 = local_10 + 1;
      }
    }
    local_10 = *(char **)(local_1c + 0x10);
    local_c = 0;
    while ((*local_10 != '\0' && (local_c < 0x40))) {
      if (*local_10 == '$') {
        pcVar5 = acStack_2fd;
        uVar3 = 0xffffffff;
        do {
          pcVar5 = pcVar5 + 1;
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
        } while (*pcVar5 != '\0');
        strcpy(acStack_2fd + ~uVar3,local_14);
        uVar3 = 0xffffffff;
        pcVar5 = local_14;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        local_c = (~uVar3 - 1) + local_c;
        local_10 = local_10 + 1;
      }
      else {
        acStack_2fd[local_c + 1] = *local_10;
        local_c = local_c + 1;
        local_10 = local_10 + 1;
      }
    }
    printf("send num:%s, content:%s, goip_id:%d, prov_id:%d",(char *)local_25c,acStack_2fd + 1,
           param_2,param_4);
    add_sms0(acStack_2fd + 1,local_25c,param_2,param_4,0,2);
    db_free_result(local_18);
    sprintf(local_21c,"update goip set re_ing=1 where id=%d",param_2);
    db_query(local_21c);
    sprintf(local_21c,
            "update recharge_record set result=100,goip_id=%d,re_name=\'%s\' where num=\'%s\' order by id desc"
            ,param_2,param_3,param_1);
    db_query(local_21c);
  }
  return;
}



