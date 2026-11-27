/* 0001cf80 strto16bit */

int strto16bit(char *param_1,char *param_2)

{
  char cVar1;
  int local_1c;
  char *local_18;
  char *local_14;
  
  local_1c = 0;
  local_18 = param_2;
  local_14 = param_1;
  while (*local_18 != '\0') {
    cVar1 = *local_18;
    local_18 = local_18 + 1;
    *local_14 = cVar1;
    local_14[1] = '\0';
    local_14 = local_14 + 2;
    local_1c = local_1c + 1;
  }
  *local_14 = '\0';
  local_14[1] = '\0';
  return local_1c;
}


