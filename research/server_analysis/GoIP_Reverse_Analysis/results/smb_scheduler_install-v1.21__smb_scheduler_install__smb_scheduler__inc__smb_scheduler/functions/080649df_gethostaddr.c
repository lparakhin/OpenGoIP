/* FUNCTION gethostaddr @ 080649df */

undefined4 gethostaddr(char *param_1,undefined2 *param_2)

{
  hostent *phVar1;
  undefined4 local_18;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)get_hostname();
  }
  phVar1 = gethostbyname(param_1);
  if (phVar1 == (hostent *)0x0) {
    local_18 = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_2 + 2) = *(undefined4 *)*phVar1->h_addr_list;
    *param_2 = 2;
    local_18 = 0;
  }
  return local_18;
}



