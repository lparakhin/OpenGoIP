/* 0002a30c FUN_0002a30c */

undefined4 FUN_0002a30c(byte *param_1,void *param_2,uint *param_3)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined2 local_b0;
  ushort local_ae;
  undefined1 auStack_ac [124];
  undefined1 local_30 [4];
  byte *local_2c [2];
  
  if ((*(ushort *)(*DAT_0002a480 + (uint)*param_1 * 2) & 0x20) != 0) {
    param_1 = param_1 + 1;
  }
  iVar4 = 0;
  while( true ) {
    uVar2 = strtol((char *)param_1,(char **)local_2c,10);
    pbVar1 = local_2c[0];
    if (param_1 == local_2c[0]) {
      return 0xffffffff;
    }
    piVar3 = __errno_location();
    uVar5 = uVar2 >> 0x1f;
    if (*piVar3 == 0x22) {
      return 0xffffffff;
    }
    if ((iVar4 != 3) && (*pbVar1 != 0x2e)) {
      return 0xffffffff;
    }
    if (0xff < (int)uVar2) {
      uVar5 = 1;
    }
    if (uVar5 != 0) break;
    local_30[iVar4] = (char)uVar2;
    iVar4 = iVar4 + 1;
    param_1 = pbVar1 + 1;
    if (iVar4 == 4) {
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
        local_b0 = 2;
        memcpy(auStack_ac,local_30,4);
        local_ae = (ushort)((uVar2 & 0xff) << 8) | (ushort)(byte)(uVar2 >> 8);
      }
      else {
        local_b0 = 2;
        memcpy(auStack_ac,local_30,4);
        local_ae = (ushort)uVar5;
      }
      if (*param_3 < 0x10) {
        return 0xffffffff;
      }
      memcpy(param_2,&local_b0,0x10);
      return 0;
    }
  }
  return 0xffffffff;
}


