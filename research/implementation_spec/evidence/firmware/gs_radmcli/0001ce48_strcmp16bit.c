/* 0001ce48 strcmp16bit */

int strcmp16bit(ushort *param_1,ushort *param_2)

{
  ushort *local_18;
  ushort *local_14;
  
  local_18 = param_2;
  for (local_14 = param_1; ((*local_14 != 0 && (*local_18 != 0)) && (*local_14 == *local_18));
      local_14 = local_14 + 1) {
    local_18 = local_18 + 1;
  }
  return (uint)*local_14 - (uint)*local_18;
}


