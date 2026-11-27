/* 00017d80 FUN_00017d80 */

void FUN_00017d80(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_34;
  uint local_30;
  uint local_2c;
  
  uVar4 = *(undefined4 *)(*DAT_00017f74 + param_1 * 4);
  uVar3 = *(undefined4 *)(*DAT_00017f78 + param_1 * 4);
  local_34 = 0xe;
  local_30 = *param_2;
  local_2c = param_2[1];
  FUN_0004e45c(uVar4,uVar3,&local_34);
  local_34 = 2;
  if (*param_2 == 4) {
    uVar1 = 0x1e;
  }
  else {
    uVar1 = 10;
  }
  local_30 = FUN_00058548(param_2[2],uVar1);
  if ((int)local_30 < 1) {
    puts(DAT_00017f7c /* "too samll ptime" */);
  }
  else {
    FUN_0004e45c(uVar4,uVar3,&local_34);
  }
  local_30 = 0;
  uVar2 = *param_2;
  if (uVar2 == 0x15) {
    local_30 = 5;
  }
  else if (uVar2 < 0x16) {
    if (uVar2 == 2) {
      local_30 = 4;
    }
  }
  else if (uVar2 == 0x16) {
    local_30 = 3;
  }
  else if (uVar2 == 0x17) {
    local_30 = 2;
  }
  local_2c = param_2[3];
  if (local_30 != 0) {
    local_34 = 0x13;
    FUN_0004e45c(uVar4,uVar3);
  }
  local_34 = 0xd;
  local_30 = param_2[4];
  FUN_0004e45c(uVar4,uVar3,&local_34);
  local_34 = 0xc;
  uVar2 = param_2[5];
  if (uVar2 != 1) {
    if (uVar2 == 0) {
      uVar2 = 0;
    }
    else if (uVar2 != 2) goto LAB_00017ee8;
  }
  local_30 = uVar2;
LAB_00017ee8:
  FUN_0004e45c(uVar4,uVar3,&local_34);
  if (param_2[5] == 1) {
    local_34 = 0xf;
    local_30 = param_2[6];
    FUN_0004e45c(uVar4,uVar3,&local_34);
  }
  if (param_2[5] == 1) {
    local_34 = 0x10;
    local_30 = param_2[7];
    FUN_0004e45c(uVar4,uVar3,&local_34);
  }
  FUN_000175f4(param_1,param_2[8]);
  FUN_0001762c(param_1,param_2[9]);
  return;
}


