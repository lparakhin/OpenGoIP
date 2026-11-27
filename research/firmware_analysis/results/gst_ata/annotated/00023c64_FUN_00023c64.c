/* 00023c64 FUN_00023c64 */

void FUN_00023c64(void)

{
  int __fd;
  ssize_t sVar1;
  undefined1 auStack_1010 [4096];
  
  memset(DAT_00023d10,0,0x2000);
  __fd = open(DAT_00023d14 /* "/tmp/digit_map" */,0);
  if (-1 < __fd) {
    memset(auStack_1010,0,0x1000);
    sVar1 = read(__fd,auStack_1010,0x1000);
    close(__fd);
    if (sVar1 == 0) {
      FUN_000520dc(0,DAT_00023d1c /* "load_digit_map" */,DAT_00023d20 /* "dial_plan.c" */,0x5c,DAT_00023d18 /* "No digit map loaded!" */);
    }
    else {
      FUN_00023a2c(auStack_1010,DAT_00023d10);
      *DAT_00023d24 = 1;
    }
  }
  return;
}


