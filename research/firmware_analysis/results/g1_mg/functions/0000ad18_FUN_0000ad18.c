/* 0000ad18 FUN_0000ad18 */

int FUN_0000ad18(char *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined2 uVar6;
  char *local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined4 local_28;
  undefined4 local_1c;
  
  puVar4 = &stack0xffffffe8;
  uVar6 = 0x97b;
  iVar5 = 0;
  while( true ) {
    uVar2 = strtol(param_1,&local_30,10);
    uVar3 = uVar2 >> 0x1f;
    if (local_30 == param_1) {
      uVar3 = 1;
    }
    if ((uVar3 != 0) || (0xff < (int)uVar2)) {
      return -1;
    }
    puVar4[-4] = (char)uVar2;
    puVar4 = puVar4 + 1;
    cVar1 = *local_30;
    param_1 = local_30 + 1;
    if (cVar1 != '.') break;
    iVar5 = iVar5 + 1;
    if (3 < iVar5) {
LAB_0000ad90:
      if (*local_30 == ':') {
        iVar5 = atoi(local_30 + 1);
        uVar6 = (undefined2)iVar5;
      }
      local_2c = 2;
      local_28 = local_1c;
      local_2b = 0;
      local_29 = (undefined1)uVar6;
      local_2a = (undefined1)((ushort)uVar6 >> 8);
      iVar5 = FUN_0001b798(0xffffffff,&local_2c,0x10);
      if (iVar5 < -1) {
        iVar5 = -1;
      }
      return iVar5;
    }
  }
  if (iVar5 != 3) {
    return -1;
  }
  if (cVar1 != ':' && cVar1 != '\0') {
    return -1;
  }
  goto LAB_0000ad90;
}


