/* FUNCTION ifaddr_match @ 0806102c */

undefined4 ifaddr_match(short *param_1,short *param_2)

{
  undefined4 local_10;
  
  if (*param_1 == *param_2) {
    if ((*param_1 == 2) &&
       ((*(int *)(param_1 + 2) == 0 || (*(int *)(param_1 + 2) == *(int *)(param_2 + 2))))) {
      local_10 = 1;
    }
    else {
      local_10 = 0;
    }
  }
  else {
    local_10 = 0;
  }
  return local_10;
}



