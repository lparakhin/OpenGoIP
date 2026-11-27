/* 000157d4 FUN_000157d4 */

undefined4 FUN_000157d4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  undefined4 local_28;
  
  local_38 = 1;
  iVar1 = FUN_00015734(param_1,&local_30,&local_34);
  if (iVar1 == 0) {
    iVar1 = rand();
    *(int *)(param_1 + 0xc) = iVar1;
    iVar1 = FUN_0002160c(iVar1,local_30 - local_34);
    uVar4 = local_34 + iVar1 & 0xfffe;
  }
  else {
    uVar4 = rand();
    uVar4 = uVar4 & 0xfffe;
    *(uint *)(param_1 + 0xc) = uVar4;
    if (1999 < uVar4) goto LAB_0001582c;
    uVar4 = uVar4 + 2000;
  }
  *(uint *)(param_1 + 0xc) = uVar4;
LAB_0001582c:
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0xc) + 1;
  iVar1 = FUN_0000fb08(2,2,0x11);
  if (iVar1 != 0) {
    FUN_0000fde0(iVar1,2,&local_38);
    local_29 = (undefined1)*(undefined4 *)(param_1 + 0xc);
    local_2c = 2;
    local_28 = 0;
    local_2b = 0;
    local_2a = (undefined1)((uint)*(undefined4 *)(param_1 + 0xc) >> 8);
    iVar2 = FUN_00011be4(iVar1,&local_2c,0x10);
    if ((-1 < iVar2) || (iVar2 = FUN_0000ff00(iVar1), iVar2 == 0x73)) {
      FUN_00013044(iVar1,8,param_1,DAT_000159f4);
      FUN_00013044(iVar1,4,param_1,DAT_000159f8);
      *(int *)(param_1 + 0x10) = iVar1;
      iVar2 = FUN_0000fb08(2,2,0x11);
      if (iVar2 != 0) {
        FUN_0000fde0(iVar2,2,&local_38);
        local_29 = (undefined1)*(undefined4 *)(param_1 + 0x14);
        local_2c = 2;
        local_28 = 0;
        local_2b = 0;
        local_2a = (undefined1)((uint)*(undefined4 *)(param_1 + 0x14) >> 8);
        iVar3 = FUN_00011be4(iVar2,&local_2c,0x10);
        if ((-1 < iVar3) || (iVar3 = FUN_0000ff00(iVar2), iVar3 == 0x73)) {
          FUN_00013044(iVar2,8,param_1,DAT_000159f4);
          FUN_00013044(iVar2,4,param_1,DAT_000159fc);
          *(int *)(param_1 + 0x18) = iVar2;
          return 0;
        }
        FUN_0000fcd8(iVar1);
        iVar1 = iVar2;
      }
    }
    FUN_0000fcd8(iVar1);
  }
  return 0xffffffff;
}


