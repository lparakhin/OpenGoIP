/* 00012d64 app_quit */

void app_quit(uint param_1)

{
  *DAT_00012d94 = param_1 & 0xffff | 0xff0000;
  return;
}


