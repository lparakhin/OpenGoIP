/* 0002b590 FUN_0002b590 */

void FUN_0002b590(int param_1)

{
  char *pcVar1;
  
  pcVar1 = inet_ntoa((in_addr)*(in_addr_t *)(param_1 + 4));
  printf(DAT_0002b5ac /* "%s \n" */,pcVar1);
  return;
}


