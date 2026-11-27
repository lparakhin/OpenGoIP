/* FUNCTION background_msg_check @ 0040bf70 */

void background_msg_check(undefined8 param_1)

{
  int local_14;
  long local_10;
  
  local_10 = background_cmd_head;
  __isoc99_sscanf(param_1,"%*[^ ] %d",&local_14);
  while( true ) {
    if (local_10 == 0) {
      return;
    }
    if (*(int *)(local_10 + 0x2e4) == local_14) break;
    local_10 = *(long *)(local_10 + 0x2f8);
  }
  dlog("background_msg_check","background_cmd.c",0x3a,"free %d",local_14);
  background_cmd_free(local_10);
  return;
}



