/* 00014890 httpdRequestMethodName */

char * httpdRequestMethodName(int param_1)

{
  char *pcVar1;
  
  pcVar1 = DAT_000148fc;
  if (*(int *)(param_1 + DAT_000148f0) == 1) {
    return DAT_000148f4 /* GET */;
  }
  if (*(int *)(param_1 + DAT_000148f0) != 2) {
    snprintf(DAT_000148fc,0xff,DAT_00014900 /* Invalid method '%d' */,*(undefined4 *)(param_1 + DAT_000148f0));
    return pcVar1;
  }
  return DAT_000148f8 /* POST */;
}


