/* 00047730 add_content_len */

void add_content_len(char *param_1,undefined4 param_2)

{
  snprintf(param_1,0x200,DAT_00047740 /* Content-Length: %d\n */,param_2);
  return;
}


