/* 0001bdf8 FUN_0001bdf8 */

undefined4 FUN_0001bdf8(byte *param_1,undefined1 *param_2)

{
  uint16_t uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  byte *local_34;
  undefined1 local_30 [4];
  
  uVar1 = 0;
  iVar6 = 0;
  iVar2 = isspace((uint)*param_1);
  if (iVar2 != 0) {
    param_1 = param_1 + 1;
  }
  while( true ) {
    uVar3 = strtol((char *)param_1,(char **)&local_34,10);
    if (param_1 == local_34) {
      return 0xffffffff;
    }
    piVar4 = __errno_location();
    if (*piVar4 == 0x22) {
      return 0xffffffff;
    }
    if ((iVar6 < 3) && (*local_34 != 0x2e)) {
      return 0xffffffff;
    }
    if ((int)uVar3 < 0x100) {
      uVar5 = uVar3 >> 0x1f;
    }
    else {
      uVar5 = 1;
    }
    if (uVar5 != 0) break;
    local_30[iVar6] = (char)uVar3;
    iVar6 = iVar6 + 1;
    param_1 = local_34 + 1;
    if (3 < iVar6) {
      if (*local_34 == 0x3a) {
        uVar3 = strtol((char *)param_1,(char **)&local_34,10);
        if (((param_1 == local_34) || (piVar4 = __errno_location(), *piVar4 == 0x22)) ||
           (0xffff < uVar3)) {
          return 0xffffffff;
        }
        uVar1 = (uint16_t)uVar3;
      }
      *param_2 = 2;
      param_2[1] = 0;
      memcpy(param_2 + 4,local_30,4);
      uVar1 = htons(uVar1);
      param_2[2] = (char)uVar1;
      param_2[3] = (char)(uVar1 >> 8);
      return 0;
    }
  }
  return 0xffffffff;
}


