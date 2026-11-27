/* 000113bc FUN_000113bc */

void FUN_000113bc(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  ssize_t sVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  socklen_t local_18;
  uint local_14;
  
  if ((param_2 & 8) == 0) {
    if ((param_2 & 1) == 0) {
      if ((param_2 & 4) == 0) {
        return;
      }
      iVar1 = *(int *)(param_1 + 0x88);
      if (iVar1 < *(int *)(param_1 + 0x84)) {
        sVar3 = send(param_3,(void *)(param_1 + iVar1 + 0x8c),*(int *)(param_1 + 0x84) - iVar1,0);
        if (sVar3 < 0) {
          piVar4 = __errno_location();
          iVar1 = *piVar4;
          if (iVar1 == 0xb) {
            return;
          }
          if (iVar1 == 4) {
            return;
          }
          *(int *)(param_1 + 0x48) = iVar1;
          goto LAB_00011424;
        }
        iVar1 = *(int *)(param_1 + 0x88) + sVar3;
        *(int *)(param_1 + 0x88) = iVar1;
        if (iVar1 < *(int *)(param_1 + 0x84)) {
          return;
        }
      }
      thunk_FUN_0001f920(*(undefined4 *)(param_1 + 0x50));
      FUN_0001fc90(*(undefined4 *)(param_1 + 0x50),1);
      switch(*(undefined4 *)(param_1 + 0x4c)) {
      case 0:
        uVar6 = FUN_0001045c(param_1,param_1 + 0x8c,0x400);
        *(undefined4 *)(param_1 + 0x84) = uVar6;
        *(undefined4 *)(param_1 + 0x88) = 0;
        uVar6 = 1;
        goto LAB_000114fc;
      case 1:
      case 2:
        uVar6 = 2;
        break;
      case 3:
        uVar6 = 10;
        break;
      default:
        goto switchD_00011658_default;
      }
      *(undefined4 *)(param_1 + 0x84) = uVar6;
      *(undefined4 *)(param_1 + 0x88) = 0;
      uVar6 = 1;
    }
    else {
      iVar1 = *(int *)(param_1 + 0x88);
      if (iVar1 < *(int *)(param_1 + 0x84)) {
        sVar3 = recv(param_3,(void *)(param_1 + iVar1 + 0x8c),*(int *)(param_1 + 0x84) - iVar1,0);
        if (0 < sVar3) {
          iVar1 = *(int *)(param_1 + 0x88) + sVar3;
          *(int *)(param_1 + 0x88) = iVar1;
          if (iVar1 < *(int *)(param_1 + 0x84)) {
            return;
          }
          goto LAB_0001149c;
        }
        if (sVar3 == 0) {
          *(undefined4 *)(param_1 + 0x48) = 0x20;
        }
        else {
          piVar4 = __errno_location();
          iVar1 = *piVar4;
          if (iVar1 == 0xb) {
            return;
          }
          if (iVar1 == 4) {
            return;
          }
          *(int *)(param_1 + 0x48) = iVar1;
          if (*(int *)(param_1 + 0x4c) < 2) {
            FUN_0000f970(param_1);
          }
        }
        FUN_00017ca0(param_3,param_1,DAT_000116e4);
        goto LAB_00011424;
      }
LAB_0001149c:
      thunk_FUN_0001f920(*(undefined4 *)(param_1 + 0x50));
      FUN_0001fc90(*(undefined4 *)(param_1 + 0x50),1);
      iVar1 = *(int *)(param_1 + 0x4c);
      if (iVar1 == 2) {
        if (*(char *)(param_1 + 0x8d) != '\0') {
LAB_00011510:
          FUN_00017ca0(param_3,param_1,DAT_000116e4);
          uVar5 = 0xd;
          goto LAB_00011420;
        }
        uVar6 = FUN_000107e4(param_1,param_1 + 100,param_1 + 0x8c,0x400);
        *(undefined4 *)(param_1 + 0x88) = 0;
        *(undefined4 *)(param_1 + 0x84) = uVar6;
        uVar6 = 3;
      }
      else {
        if (2 < iVar1) {
          if (iVar1 != 3) {
            return;
          }
          FUN_00017ca0(param_3,param_1,DAT_000116e4);
          uVar5 = (uint)*(byte *)(param_1 + 0x8d);
          if (*(byte *)(param_1 + 0x8d) == 0) {
            *(undefined4 *)(param_1 + 0x4c) = 4;
            FUN_00011178(param_1);
            return;
          }
          goto LAB_00011420;
        }
        if (iVar1 != 1) {
          return;
        }
        iVar1 = FUN_000107a4(param_1,*(undefined1 *)(param_1 + 0x8d),param_1 + 0x8c,0x400);
        *(int *)(param_1 + 0x84) = iVar1;
        if (iVar1 < 0) goto LAB_00011510;
        *(undefined4 *)(param_1 + 0x88) = 0;
        uVar6 = 2;
      }
LAB_000114fc:
      *(undefined4 *)(param_1 + 0x4c) = uVar6;
      uVar6 = 4;
    }
    FUN_00017cf0(param_3,uVar6,param_1,DAT_000116e4);
  }
  else {
    local_18 = 4;
    if (*(int *)(param_1 + 0x4c) < 2) {
      FUN_0000f970();
    }
    FUN_00017ca0(param_3,param_1,DAT_000116e4);
    iVar1 = getsockopt(param_3,1,4,&local_14,&local_18);
    uVar5 = local_14;
    if (iVar1 < 0) {
      puVar2 = (uint *)__errno_location();
      uVar5 = *puVar2;
      local_14 = uVar5;
    }
LAB_00011420:
    *(uint *)(param_1 + 0x48) = uVar5;
LAB_00011424:
    FUN_00010894(param_1,0x200);
  }
switchD_00011658_default:
  return;
}


