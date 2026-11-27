/* 00013704 FUN_00013704 */

ssize_t FUN_00013704(undefined4 param_1,undefined4 *param_2)

{
  int __fd;
  size_t __n;
  ssize_t sVar1;
  
  if (((((char *)*param_2 != (char *)0x0) && (param_2[1] != 0)) && (param_2[2] != 0)) &&
     (__fd = open((char *)*param_2,1), -1 < __fd)) {
    __n = atoi((char *)param_2[2]);
    sVar1 = write(__fd,(void *)param_2[1],__n);
    return sVar1;
  }
  return -1;
}


