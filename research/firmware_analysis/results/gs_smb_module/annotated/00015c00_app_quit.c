/* 00015c00 app_quit */

void app_quit(uint param_1)

{
  *DAT_00015c20 = param_1 & 0xffffff | 0xff0000;
  return;
}


