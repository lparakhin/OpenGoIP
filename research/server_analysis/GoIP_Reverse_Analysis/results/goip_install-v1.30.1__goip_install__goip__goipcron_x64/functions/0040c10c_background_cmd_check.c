/* FUNCTION background_cmd_check @ 0040c10c */

void background_cmd_check(int param_1)

{
  long lVar1;
  long local_10;
  
  local_10 = background_cmd_head;
  while (local_10 != 0) {
    if (*(int *)(local_10 + 0x2f0) + *(int *)(local_10 + 0x2e8) < param_1) {
      *(int *)(local_10 + 0x2e8) = param_1;
      lVar1 = *(long *)(local_10 + 0x2f8);
      background_cmd_send(local_10);
      local_10 = lVar1;
    }
    else {
      local_10 = *(long *)(local_10 + 0x2f8);
    }
  }
  return;
}



