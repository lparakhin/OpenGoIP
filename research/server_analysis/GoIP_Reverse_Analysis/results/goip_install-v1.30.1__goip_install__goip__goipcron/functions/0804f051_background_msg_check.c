/* FUNCTION background_msg_check @ 0804f051 */

void background_msg_check(char *param_1)

{
  int local_c;
  int local_8;
  
  local_8 = background_cmd_head;
  sscanf(param_1,"%*[^ ] %d",&local_c);
  while( true ) {
    if (local_8 == 0) {
      return;
    }
    if (*(int *)(local_8 + 0x304) == local_c) break;
    local_8 = *(int *)(local_8 + 0x314);
  }
  if (*(char *)(local_8 + 0x140) != '\0') {
    background_cmd_calloc(*(undefined4 *)(local_8 + 0x2e4),local_8 + 0x140,0,0);
  }
  dlog("background_msg_check","background_cmd.c",0x3d,"free %d",local_c);
  background_cmd_free(local_8);
  return;
}



