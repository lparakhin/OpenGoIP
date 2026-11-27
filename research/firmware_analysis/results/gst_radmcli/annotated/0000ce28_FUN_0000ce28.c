/* 0000ce28 FUN_0000ce28 */

undefined4 FUN_0000ce28(char *param_1,undefined2 *param_2)

{
  hostent *phVar1;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)FUN_0000ce00();
  }
  phVar1 = gethostbyname(param_1);
  if (phVar1 != (hostent *)0x0) {
    memcpy(param_2 + 2,*phVar1->h_addr_list,4);
    *param_2 = 2;
    return 0;
  }
  return 0xffffffff;
}


