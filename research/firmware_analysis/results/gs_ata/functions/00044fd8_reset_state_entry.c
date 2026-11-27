/* 00044fd8 reset_state_entry */

void reset_state_entry(int *param_1)

{
  if (*param_1 != 0) {
    do {
      param_1[1] = 0;
      *param_1 = 0;
      param_1 = param_1 + 2;
    } while (*param_1 != 0);
    return;
  }
  return;
}


