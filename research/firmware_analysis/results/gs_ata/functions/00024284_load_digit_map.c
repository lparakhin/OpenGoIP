/* 00024284 load_digit_map */

void load_digit_map(void)

{
  int __fd;
  ssize_t sVar1;
  undefined1 auStack_1010 [4096];
  
  memset(DAT_00024334,0,0x2000);
  __fd = open(DAT_00024338,0);
  if (-1 < __fd) {
    memset(auStack_1010,0,0x1000);
    sVar1 = read(__fd,auStack_1010,0x1000);
    close(__fd);
    if (sVar1 == 0) {
      __debug_log(4,DAT_0002433c,DAT_00024340,0x5c,DAT_00024344);
    }
    else {
      parse_dial_plan(auStack_1010,DAT_00024334,DAT_00024340,0x5c);
      *DAT_00024348 = 1;
    }
  }
  return;
}


