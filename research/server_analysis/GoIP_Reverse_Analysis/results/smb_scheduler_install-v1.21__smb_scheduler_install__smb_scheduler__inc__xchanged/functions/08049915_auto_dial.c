/* FUNCTION auto_dial @ 08049915 */

void auto_dial(human_line *line)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char local_415 [1024];
  char local_15;
  undefined4 local_14;
  
                    /* Unresolved local var: uint32_t checksum@[???]
                       Unresolved local var: uchar action@[???]
                       Unresolved local var: char[1024] sql@[???] */
  local_14 = 0x56781234;
  local_15 = -0x7d;
  dlog(0,"auto_dial","auto_dial.c",0x21,"line:%d, num:%s, idle;%d, timeout:%d",line->line_name,
       line->num,line->idle,line->timeout);
  if (((line->num[0] == '\0') || (line->idle == 0)) || (line->timeout == 0)) {
    if (line->num[0] == '\0') {
      destroy_timer(line->timer);
      datalist_remove_data(human.line_list,line);
    }
  }
  else {
    checkpoint(0,"auto_dial","auto_dial.c",0x23);
    *(undefined4 *)xchanged->sendbuf = local_14;
    xchanged->sendbuf[4] = local_15;
    *(int *)(xchanged->sendbuf + 8) = line->auto_dial_id;
    *(int *)(xchanged->sendbuf + 0xc) = line->line_name;
    *(int *)(xchanged->sendbuf + 0x10) = line->talk_time;
    uVar2 = 0xffffffff;
    pcVar4 = line->num;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    xchanged->sendlen = ~uVar2 - 1;
    pcVar4 = line->num;
    pcVar5 = xchanged->sendbuf + 0x14;
    for (iVar3 = xchanged->sendlen; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pcVar5 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    }
    xchanged->sendlen = xchanged->sendlen + 0x14;
    sendto_cli(xchanged);
    sprintf(local_415,"update dev_line set last_auto_dial_time=now() where line_name=\'%d\'",
            line->line_name);
    db_query(local_415);
    sprintf(local_415,"insert into logs set line_name=\'%d\', log=\'auto dial:%s duration:%d\'",
            line->line_name,line->num,line->talk_time);
    db_query(local_415);
    destroy_timer(line->timer);
    datalist_remove_data(human.line_list,line);
  }
  return;
}



