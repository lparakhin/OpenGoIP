/* 00017ac4 ifaddr_match */

undefined4 ifaddr_match(short *param_1,short *param_2)

{
  undefined4 local_24;
  
  if (*param_1 == *param_2) {
    if ((*param_1 == 2) &&
       ((*(int *)(param_1 + 2) == 0 || (*(int *)(param_1 + 2) == *(int *)(param_2 + 2))))) {
      local_24 = 1;
    }
    else {
      local_24 = 0;
    }
  }
  else {
    local_24 = 0;
  }
  return local_24;
}


