/* FUNCTION msg_list_add @ 080593af */

int * msg_list_add(int param_1,char *param_2,int param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  int *local_10;
  
  local_10 = msg_list_head;
  dlog("msg_list_add","send_sms.c",0x191,"start");
  for (; local_10 != (int *)0x0; local_10 = (int *)local_10[8]) {
    if (*local_10 == param_1) {
      return (int *)0x0;
    }
  }
  piVar2 = calloc(1,0x24);
  *piVar2 = param_1;
  piVar2[1] = param_4;
  pcVar3 = strdup(param_2);
  piVar2[6] = (int)pcVar3;
  uVar4 = 0xffffffff;
  do {
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 != '\0');
  piVar2[7] = ~uVar4 - 1;
  piVar2[2] = param_3;
  if (msg_list_head == (int *)0x0) {
    msg_list_head = piVar2;
  }
  else {
    for (local_10 = msg_list_head; local_10[8] != 0; local_10 = (int *)local_10[8]) {
    }
    local_10[8] = (int)piVar2;
  }
  return piVar2;
}



