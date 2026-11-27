/* 00030f78 set_default_path */

void set_default_path(int param_1,char *param_2)

{
  memset((void *)(param_1 + 4),0,0x70);
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 0;
  strncpy((char *)(param_1 + 6),param_2,0x6b);
  *(undefined4 *)(param_1 + 0x84) = 0x70;
  return;
}


