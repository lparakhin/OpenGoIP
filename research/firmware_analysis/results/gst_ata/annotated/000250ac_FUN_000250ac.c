/* 000250ac FUN_000250ac */

undefined8 FUN_000250ac(char *param_1)

{
  int __fd;
  int iVar1;
  
  __fd = open(param_1,0);
  if (__fd < 0) {
    fprintf((FILE *)*DAT_0002511c,DAT_00025120 /* "cannot open device %s: %m\n" */,param_1);
  }
  else {
    iVar1 = ioctl(__fd,DAT_00025128);
    if (-1 < iVar1) goto LAB_00025114;
    fprintf((FILE *)*DAT_0002511c,DAT_0002512c /* "cannot set codec: %m\n" */);
    close(__fd);
  }
  __fd = -1;
LAB_00025114:
  return CONCAT44(param_1,__fd);
}


