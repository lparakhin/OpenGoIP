/* 0000f750 FUN_0000f750 */

uint FUN_0000f750(char *param_1)

{
  char cVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined2 local_28;
  undefined2 local_26;
  undefined4 local_24;
  char *local_18;
  undefined4 local_14;
  
  iVar4 = 0;
  while( true ) {
    lVar2 = strtol(param_1,&local_18,10);
    if ((local_18 == param_1 || lVar2 < 0) || (0xff < lVar2)) {
      return 0xffffffff;
    }
    *(char *)((int)&local_14 + iVar4) = (char)lVar2;
    cVar1 = *local_18;
    param_1 = local_18 + 1;
    if (cVar1 != '.') break;
    iVar4 = iVar4 + 1;
    if (iVar4 == 4) {
LAB_0000f7b8:
      local_24 = local_14;
      uVar3 = DAT_0000f840;
LAB_0000f7cc:
      local_28 = 2;
      local_26 = (undefined2)uVar3;
      uVar3 = FUN_0002865c(0xffffffff,&local_28,0x10);
      return uVar3 | (int)uVar3 >> 0x1f;
    }
  }
  if (iVar4 != 3) {
    return 0xffffffff;
  }
  if (cVar1 != '\0' && cVar1 != ':') {
    return 0xffffffff;
  }
  if (cVar1 == ':') {
    uVar3 = atoi(local_18 + 1);
    local_24 = local_14;
    uVar3 = (uVar3 & 0xff) << 8 | (uVar3 << 0x10) >> 0x18;
    goto LAB_0000f7cc;
  }
  goto LAB_0000f7b8;
}


