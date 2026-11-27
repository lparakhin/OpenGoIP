/* FUNCTION background_cmd_check @ 0804ef82 */

void background_cmd_check(int param_1)

{
  int iVar1;
  int local_c;
  
  local_c = background_cmd_head;
  while (local_c != 0) {
    if (*(int *)(local_c + 0x2e8) + *(int *)(local_c + 0x2f0) < param_1) {
      *(int *)(local_c + 0x2e8) = param_1;
      iVar1 = *(int *)(local_c + 0x2f4);
      background_cmd_send(local_c);
      local_c = iVar1;
    }
    else {
      local_c = *(int *)(local_c + 0x2f4);
    }
  }
  return;
}



