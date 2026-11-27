/* FUNCTION gethostaddr @ 0806006c */

undefined4 gethostaddr(char *param_1,undefined2 *param_2)

{
  hostent *phVar1;
  undefined4 local_c;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)get_hostname();
  }
  phVar1 = gethostbyname(param_1);
  if (phVar1 == (hostent *)0x0) {
    local_c = 0xffffffff;
  }
  else {
    memcpy(param_2 + 2,*phVar1->h_addr_list,4);
    *param_2 = 2;
    local_c = 0;
  }
  return local_c;
}



