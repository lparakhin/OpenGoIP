/* 0001eb00 FUN_0001eb00 */

void FUN_0001eb00(int param_1)

{
  char *pcVar1;
  
  pcVar1 = inet_ntoa((in_addr)*(in_addr_t *)(param_1 + 4));
  printf(DAT_0001eb1c /* "%s \n" */,pcVar1);
  return;
}


