/* 000163a4 log_function_exit */

void log_function_exit(int param_1)

{
  if ((0 < *DAT_0001640c) && (param_1 == *(int *)(*DAT_0001640c * 4 + DAT_00016410 + -4))) {
    *DAT_0001640c = *DAT_0001640c + -1;
  }
  return;
}


