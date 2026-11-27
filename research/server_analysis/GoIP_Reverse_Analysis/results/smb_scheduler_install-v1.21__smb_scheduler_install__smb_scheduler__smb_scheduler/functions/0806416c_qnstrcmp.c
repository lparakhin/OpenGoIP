/* FUNCTION qnstrcmp @ 0806416c */

int qnstrcmp(char *param_1,uint param_2,char *param_3,uint param_4)

{
  int iVar1;
  int local_10;
  
  if (param_2 == param_4) {
    if (param_2 == 0) {
      local_10 = -1;
    }
    else {
      if ((*param_1 == *param_3) && (param_1[param_2 - 1] == param_3[param_2 - 1])) {
        if (param_2 < 3) {
          return 0;
        }
        if (param_1[param_2 >> 1] == param_3[param_2 >> 1]) {
          iVar1 = strncmp(param_1 + 1,param_3 + 1,param_2 - 2);
          return iVar1;
        }
      }
      local_10 = -1;
    }
  }
  else {
    local_10 = param_2 - param_4;
  }
  return local_10;
}



