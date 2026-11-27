/* 000139bc FUN_000139bc */

undefined4 FUN_000139bc(byte *param_1,void *param_2,uint *param_3)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined2 local_b0;
  ushort local_ae;
  undefined1 auStack_ac [124];
  undefined1 local_30 [4];
  byte *local_2c [2];
  
  if ((*(ushort *)(*DAT_00013b08 + (uint)*param_1 * 2) & 0x20) != 0) {
    param_1 = param_1 + 1;
  }
  iVar5 = 0;
  while( true ) {
    uVar2 = strtol((char *)param_1,(char **)local_2c,10);
    pbVar1 = local_2c[0];
    if (param_1 == local_2c[0]) {
      return 0xffffffff;
    }
    piVar3 = __errno_location();
    if (*piVar3 == 0x22) {
      return 0xffffffff;
    }
    if ((iVar5 != 3) && (*pbVar1 != 0x2e)) {
      return 0xffffffff;
    }
    uVar4 = uVar2 >> 0x1f;
    if (0xff < (int)uVar2) {
      uVar4 = 1;
    }
    if (uVar4 != 0) break;
    local_30[iVar5] = (char)uVar2;
    iVar5 = iVar5 + 1;
    param_1 = pbVar1 + 1;
    if (iVar5 == 4) {
      if (*pbVar1 == 0x3a) {
        uVar2 = strtol((char *)param_1,(char **)local_2c,10);
        if (param_1 == local_2c[0]) {
          return 0xffffffff;
        }
        if (*piVar3 == 0x22) {
          return 0xffffffff;
        }
        if (0xffff < uVar2) {
          return 0xffffffff;
        }
        uVar2 = uVar2 & 0xffff;
      }
      else {
        uVar2 = 0;
      }
      local_b0 = 2;
      memcpy(auStack_ac,local_30,4);
      local_ae = (ushort)(uVar2 << 8) | (ushort)(uVar2 >> 8);
      if (*param_3 < 0x10) {
        return 0xffffffff;
      }
      memcpy(param_2,&local_b0,0x10);
      return 0;
    }
  }
  return 0xffffffff;
}


