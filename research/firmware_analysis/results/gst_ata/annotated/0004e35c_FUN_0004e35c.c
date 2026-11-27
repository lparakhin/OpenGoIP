/* 0004e35c FUN_0004e35c */

int FUN_0004e35c(uint param_1,uint param_2,undefined2 param_3,undefined4 param_4,undefined2 param_5,
                undefined2 param_6,ushort param_7)

{
  int iVar1;
  bool bVar2;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  ushort local_e;
  undefined4 local_c;
  
  bVar2 = 6 < param_2;
  if (param_2 < 8) {
    bVar2 = *DAT_0004e3c4 <= param_1;
  }
  if ((bVar2) || (iVar1 = *(int *)(DAT_0004e3c8 + (param_2 + param_1 * 8) * 4), iVar1 < 0)) {
    iVar1 = -0x16;
  }
  else {
    _local_14 = CONCAT22(param_5,param_3);
    _local_10 = CONCAT22(param_7,param_6);
    local_c = param_4;
    iVar1 = ioctl(iVar1,DAT_0004e3cc,&local_14,(uint)param_7,param_1);
  }
  return iVar1;
}


