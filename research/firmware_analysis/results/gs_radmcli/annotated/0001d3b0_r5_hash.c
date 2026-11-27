/* 0001d3b0 r5_hash */

int r5_hash(char *param_1,int param_2)

{
  int local_1c;
  int local_18;
  char *local_14;
  
  local_1c = 0;
  local_18 = param_2;
  local_14 = param_1;
  while ((*local_14 != '\0' && (local_18 = local_18 + -1, local_18 != -1))) {
    local_1c = (local_1c + *local_14 * 0x10 + (int)(*local_14 >> 4)) * 0xb;
    local_14 = local_14 + 1;
  }
  return local_1c;
}


