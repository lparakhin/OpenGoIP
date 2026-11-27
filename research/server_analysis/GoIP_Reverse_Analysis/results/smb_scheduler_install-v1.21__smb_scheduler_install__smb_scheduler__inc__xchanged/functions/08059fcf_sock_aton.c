/* FUNCTION sock_aton @ 08059fcf */

undefined4 sock_aton(undefined4 param_1,undefined4 *param_2,uint *param_3)

{
  int iVar1;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  
  iVar1 = parse_ipv4_addr(param_1,&local_84);
  if (iVar1 == 0) {
    if (*param_3 < 0x10) {
      local_88 = 0xffffffff;
    }
    else {
      *param_2 = local_84;
      param_2[1] = local_80;
      param_2[2] = local_7c;
      param_2[3] = local_78;
      local_88 = 0;
    }
  }
  else {
    local_88 = 0xffffffff;
  }
  return local_88;
}



