/* 000269c8 FUN_000269c8 */

undefined4 FUN_000269c8(undefined4 param_1,uint param_2,int param_3)

{
  int *piVar1;
  int __fd;
  byte local_11;
  
  piVar1 = DAT_00026a44;
  if (param_3 == 0) {
    read(*DAT_00026a44,&local_11,1);
    __fd = *piVar1;
    local_11 = local_11 & ~(byte)(1 << (param_2 & 0xff));
  }
  else {
    read(*DAT_00026a44,&local_11,1);
    __fd = *piVar1;
    local_11 = local_11 | (byte)(1 << (param_2 & 0xff));
  }
  write(__fd,&local_11,1);
  return 0;
}


