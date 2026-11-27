/* 00018240 log_function_exit */

void log_function_exit(int param_1)

{
  int iVar1;
  
  if (*DAT_00018274 < 1) {
    return;
  }
  iVar1 = *DAT_00018274 + -1;
  if (param_1 == *(int *)(DAT_00018278 + iVar1 * 4)) {
    *DAT_00018274 = iVar1;
  }
  return;
}


