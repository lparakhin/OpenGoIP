/* 0004e4b8 FUN_0004e4b8 */

void FUN_0004e4b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6)

{
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  ushort local_24;
  ushort local_22;
  
  memset(&local_38,0,0x18);
  local_38 = 1;
  if (param_6 != 0 && param_5 != 0) {
    local_34 = FUN_00059604(*(undefined4 *)(param_5 + 4));
    local_24 = *(ushort *)(param_5 + 2) << 8 | *(ushort *)(param_5 + 2) >> 8;
    local_30 = FUN_00059604(*(undefined4 *)(param_6 + 4));
    local_22 = *(ushort *)(param_6 + 2) << 8 | *(ushort *)(param_6 + 2) >> 8;
  }
  local_2c = param_3;
  local_28 = param_4;
  FUN_0004e3d0(param_1,param_2,&local_38);
  return;
}


