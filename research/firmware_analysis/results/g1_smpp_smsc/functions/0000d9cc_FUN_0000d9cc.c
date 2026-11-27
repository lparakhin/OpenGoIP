/* 0000d9cc FUN_0000d9cc */

undefined4 FUN_0000d9cc(char *param_1,undefined1 *param_2)

{
  hostent *phVar1;
  undefined4 uVar2;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)FUN_0000d9a4();
  }
  phVar1 = gethostbyname(param_1);
  uVar2 = 0xffffffff;
  if (phVar1 != (hostent *)0x0) {
    memcpy(param_2 + 4,*phVar1->h_addr_list,4);
    *param_2 = 2;
    uVar2 = 0;
    param_2[1] = 0;
  }
  return uVar2;
}


