/* 00012d1c csp_page_init */

undefined4 csp_page_init(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  memset(param_1,0,DAT_00012d58);
  *param_1 = param_3;
  param_1[5] = param_2;
  httpdDumpVariables(param_2);
  return 0;
}


