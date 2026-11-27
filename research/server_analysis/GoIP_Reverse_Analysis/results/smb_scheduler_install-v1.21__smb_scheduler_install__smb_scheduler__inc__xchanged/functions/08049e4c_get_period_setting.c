/* FUNCTION get_period_setting @ 08049e4c */

void get_period_setting(char *period_setting,int *end_time_p,int *next_time_p)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  time_t local_2c;
  int local_28;
  char *local_24;
  int local_20;
  tm *local_1c;
  int local_18;
  tm *local_14;
  int local_10;
  
                    /* Unresolved local var: time_t now_time@[???]
                       Unresolved local var: time_t day_time@[???]
                       Unresolved local var: char * next_sch@[???]
                       Unresolved local var: int first_time@[???]
                       Unresolved local var: int start_m@[???]
                       Unresolved local var: int start_h@[???]
                       Unresolved local var: int end_m@[???]
                       Unresolved local var: int end_h@[???]
                       Unresolved local var: tm * utm@[???]
                       Unresolved local var: int u_hour@[???]
                       Unresolved local var: tm * tm@[???]
                       Unresolved local var: int time_zone@[???] */
  local_2c = time((time_t *)0x0);
  local_28 = (local_2c / 0x15180) * 0x15180;
  local_20 = -1;
  *end_time_p = -1;
  *next_time_p = -1;
  local_1c = gmtime(&local_2c);
  local_18 = local_1c->tm_hour;
  local_14 = localtime(&local_2c);
  local_10 = local_14->tm_hour - local_18;
  if (local_10 < -0xc) {
    local_10 = local_10 + 0x18;
  }
  else if (0xc < local_10) {
    local_10 = local_10 + -0x18;
  }
  local_28 = ((local_10 * 0xe10 + local_2c) / 0x15180) * 0x15180;
  dlog(0,"get_period_setting","auto_dial.c",0x7f,"time_zone:%d\n",local_10);
  do {
    pcVar2 = strchr(period_setting,0x7c);
    if ((pcVar2 == (char *)0x0) && (local_24 = (char *)0x0, *period_setting == '\0'))
    goto LAB_0804a185;
    if (pcVar2 == (char *)0x0) {
      uVar3 = 0xffffffff;
      pcVar2 = period_setting;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      local_24 = period_setting + (~uVar3 - 1);
    }
    else {
      *pcVar2 = '\0';
      local_24 = pcVar2 + 1;
    }
    sscanf(period_setting,"%d:%d-%d:%d",&local_34,&local_30,&local_3c,&local_38);
    dlog(0,"get_period_setting","auto_dial.c",0x84,"%d:%d-%d:%d\n",local_34,local_30,local_3c,
         local_38);
    if (local_20 == -1) {
      local_20 = local_30 * 0x3c + local_34 * 0xe10 + local_28 + 0x15180 + local_10 * -0xe10;
    }
    if (0 < *end_time_p) {
      *next_time_p = local_30 * 0x3c + local_34 * 0xe10 + local_28 + local_10 * -0xe10;
LAB_0804a185:
      if (*next_time_p == -1) {
        *next_time_p = local_20;
      }
      if (0 < *end_time_p) {
        *end_time_p = (*end_time_p - local_2c) / 0x3c;
      }
      dlog(0,"get_period_setting","auto_dial.c",0x93,"end time:%d",*end_time_p);
      return;
    }
    if ((local_30 * 0x3c + local_34 * 0xe10 + local_28 <= local_10 * 0xe10 + local_2c) &&
       (local_10 * 0xe10 + local_2c < local_38 * 0x3c + local_3c * 0xe10 + local_28)) {
      *end_time_p = local_38 * 0x3c + local_3c * 0xe10 + local_28 + local_10 * -0xe10;
      printf("end %d-%d\n",local_3c,local_38);
    }
    period_setting = local_24;
  } while( true );
}



