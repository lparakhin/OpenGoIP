/* 00016530 gethostaddr */

undefined4 gethostaddr(char *param_1,undefined1 *param_2)

{
  hostent *phVar1;
  undefined4 local_24;
  char *local_14;
  
  local_14 = param_1;
  if (param_1 == (char *)0x0) {
    local_14 = (char *)get_hostname();
  }
  phVar1 = gethostbyname(local_14);
  if (phVar1 == (hostent *)0x0) {
    local_24 = 0xffffffff;
  }
  else {
    memcpy(param_2 + 4,*phVar1->h_addr_list,4);
    *param_2 = 2;
    param_2[1] = 0;
    local_24 = 0;
  }
  return local_24;
}


