/* 0000e9a8 FUN_0000e9a8 */

undefined8 FUN_0000e9a8(int param_1,uint *param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int local_18;
  uint *local_14;
  undefined4 uStack_10;
  
  local_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  FUN_0000e7e8(param_1 + 0x14,&local_14,&local_18);
  do {
    if (param_2 == (uint *)0x0) {
LAB_0000ea40:
      FUN_0000f7dc(param_1);
      FUN_0000eebc(param_1,DAT_0000ea60 /* "error" */,DAT_0000ea68 /* "Access denied by ACL" */);
      uVar1 = 2;
LAB_0000ea5c:
      return CONCAT44(local_18,uVar1);
    }
    uVar1 = (uint)(byte)param_2[1];
    if (local_18 < (int)uVar1) {
      FUN_0000eebc(param_1,DAT_0000ea60 /* "error" */,DAT_0000ea64 /* "IP Address must be more specific than network block" */);
    }
    else {
      iVar2 = 0;
      iVar3 = iVar2;
      for (; iVar2 < (int)uVar1; iVar2 = iVar2 + 1) {
        iVar3 = iVar3 * 2 + 1;
      }
      if ((((uint)local_14 ^ *param_2) & iVar3 << (0x20 - uVar1 & 0xff)) == 0) {
        uVar1 = (uint)*(byte *)((int)param_2 + 5);
        if (uVar1 != 2) goto LAB_0000ea5c;
        goto LAB_0000ea40;
      }
    }
    param_2 = (uint *)param_2[2];
  } while( true );
}


