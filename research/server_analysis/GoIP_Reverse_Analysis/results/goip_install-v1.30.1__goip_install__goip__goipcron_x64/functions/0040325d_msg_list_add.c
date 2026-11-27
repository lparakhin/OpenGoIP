/* FUNCTION msg_list_add @ 0040325d */

int * msg_list_add(int param_1,char *param_2,int param_3,int param_4)

{
  int *piVar1;
  char *pcVar2;
  size_t sVar3;
  int *local_10;
  
  local_10 = msg_list_head;
  dlog("msg_list_add","send_sms.c",0x191,"start");
  while( true ) {
    if (local_10 == (int *)0x0) {
      piVar1 = calloc(1,0x30);
      *piVar1 = param_1;
      piVar1[1] = param_4;
      pcVar2 = strdup(param_2);
      *(char **)(piVar1 + 6) = pcVar2;
      sVar3 = strlen(param_2);
      piVar1[8] = (int)sVar3;
      piVar1[2] = param_3;
      if (msg_list_head == (int *)0x0) {
        msg_list_head = piVar1;
      }
      else {
        for (local_10 = msg_list_head; *(long *)(local_10 + 10) != 0;
            local_10 = *(int **)(local_10 + 10)) {
        }
        *(int **)(local_10 + 10) = piVar1;
      }
      return piVar1;
    }
    if (*local_10 == param_1) break;
    local_10 = *(int **)(local_10 + 10);
  }
  return (int *)0x0;
}



