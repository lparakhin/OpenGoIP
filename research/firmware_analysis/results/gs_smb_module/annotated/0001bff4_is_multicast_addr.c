/* 0001bff4 is_multicast_addr */

uint is_multicast_addr(uint *param_1)

{
  int iVar1;
  
  iVar1 = is_valid_addr();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if ((*param_1 & 0xffff) == 2) {
    return (uint)((byte)param_1[1] - 0xe0 < 0x10);
  }
  return 0;
}


