/* FUNCTION sock_aton @ 08062f51 */

undefined4 sock_aton(undefined4 param_1,void *param_2,uint *param_3)

{
  int iVar1;
  undefined4 local_90;
  undefined1 local_8c [136];
  
  iVar1 = parse_ipv4_addr(param_1,local_8c);
  if (iVar1 == 0) {
    if (*param_3 < 0x10) {
      local_90 = 0xffffffff;
    }
    else {
      memcpy(param_2,local_8c,0x10);
      local_90 = 0;
    }
  }
  else {
    local_90 = 0xffffffff;
  }
  return local_90;
}



