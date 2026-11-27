/* 00019328 gethostaddr */

undefined4 gethostaddr(char *param_1,undefined1 *param_2)

{
  hostent *phVar1;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)get_hostname();
  }
  phVar1 = gethostbyname(param_1);
  if (phVar1 != (hostent *)0x0) {
    memcpy(param_2 + 4,*phVar1->h_addr_list,4);
    *param_2 = 2;
    param_2[1] = 0;
    return 0;
  }
  return 0xffffffff;
}


