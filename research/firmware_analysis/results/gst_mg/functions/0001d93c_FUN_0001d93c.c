/* 0001d93c FUN_0001d93c */

void FUN_0001d93c(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  ssize_t sVar3;
  undefined4 uVar4;
  socklen_t local_18;
  int local_14;
  
  if ((param_2 & 8) != 0) {
    local_18 = 4;
    if (*(int *)(param_1 + 0x4c) < 2) {
      FUN_0001cab8();
    }
    FUN_000253d4(param_3,param_1,DAT_0001dd80);
    iVar1 = getsockopt(param_3,1,4,&local_14,&local_18);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      local_14 = *piVar2;
    }
    *(int *)(param_1 + 0x48) = local_14;
    iVar1 = param_1;
    do {
      if (*(code **)(iVar1 + 0x4a8) != (code *)0x0) {
        (**(code **)(iVar1 + 0x4a8))
                  (*(undefined4 *)(iVar1 + 0x4a4),0x208,*(undefined4 *)(param_1 + 0xc));
      }
      iVar1 = iVar1 + 0xc;
    } while (iVar1 != param_1 + 0x60);
    return;
  }
  if ((param_2 & 1) == 0) {
    if ((param_2 & 4) == 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x88);
    if (iVar1 < *(int *)(param_1 + 0x84)) {
      sVar3 = send(param_3,(void *)(param_1 + 0x8c + iVar1),*(int *)(param_1 + 0x84) - iVar1,0);
      if (sVar3 < 0) {
        piVar2 = __errno_location();
        iVar1 = *piVar2;
        if (iVar1 == 4 || iVar1 == 0xb) {
          return;
        }
        *(int *)(param_1 + 0x48) = iVar1;
        iVar1 = param_1;
        do {
          if (*(code **)(iVar1 + 0x4a8) != (code *)0x0) {
            (**(code **)(iVar1 + 0x4a8))
                      (*(undefined4 *)(iVar1 + 0x4a4),0x208,*(undefined4 *)(param_1 + 0xc));
          }
          iVar1 = iVar1 + 0xc;
        } while (iVar1 != param_1 + 0x60);
        return;
      }
      iVar1 = sVar3 + *(int *)(param_1 + 0x88);
      *(int *)(param_1 + 0x88) = iVar1;
      if (iVar1 < *(int *)(param_1 + 0x84)) {
        return;
      }
    }
    thunk_FUN_0002c524(*(undefined4 *)(param_1 + 0x50));
    FUN_0002c9d4(*(undefined4 *)(param_1 + 0x50),1);
    switch(*(undefined4 *)(param_1 + 0x4c)) {
    case 0:
      uVar4 = FUN_0001cb5c(param_1,param_1 + 0x8c);
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x84) = uVar4;
      uVar4 = 1;
      goto LAB_0001dbb8;
    case 1:
    case 2:
      uVar4 = 2;
      break;
    case 3:
      uVar4 = 10;
      break;
    default:
      goto switchD_0001db04_default;
    }
    *(undefined4 *)(param_1 + 0x84) = uVar4;
    *(undefined4 *)(param_1 + 0x88) = 0;
    FUN_00025414(param_3,1,param_1,DAT_0001dd80);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x88);
    if (iVar1 < *(int *)(param_1 + 0x84)) {
      sVar3 = recv(param_3,(void *)(param_1 + 0x8c + iVar1),*(int *)(param_1 + 0x84) - iVar1,0);
      if (sVar3 < 1) {
        if (sVar3 == 0) {
          *(undefined4 *)(param_1 + 0x48) = 0x20;
        }
        else {
          piVar2 = __errno_location();
          iVar1 = *piVar2;
          if (iVar1 == 0xb || iVar1 == 4) {
            return;
          }
          *(int *)(param_1 + 0x48) = iVar1;
          if (*(int *)(param_1 + 0x4c) < 2) {
            FUN_0001cab8(param_1);
          }
        }
        FUN_000253d4(param_3,param_1,DAT_0001dd80);
        iVar1 = param_1;
        do {
          if (*(code **)(iVar1 + 0x4a8) != (code *)0x0) {
            (**(code **)(iVar1 + 0x4a8))
                      (*(undefined4 *)(iVar1 + 0x4a4),0x208,*(undefined4 *)(param_1 + 0xc));
          }
          iVar1 = iVar1 + 0xc;
        } while (iVar1 != param_1 + 0x60);
        return;
      }
      iVar1 = sVar3 + *(int *)(param_1 + 0x88);
      *(int *)(param_1 + 0x88) = iVar1;
      if (iVar1 < *(int *)(param_1 + 0x84)) {
        return;
      }
    }
    thunk_FUN_0002c524(*(undefined4 *)(param_1 + 0x50));
    FUN_0002c9d4(*(undefined4 *)(param_1 + 0x50),1);
    iVar1 = *(int *)(param_1 + 0x4c);
    if (iVar1 == 2) {
      if (*(char *)(param_1 + 0x8d) != '\0') {
        FUN_000253d4(param_3,param_1,DAT_0001dd80);
        *(undefined4 *)(param_1 + 0x48) = 0xd;
        iVar1 = param_1;
        do {
          if (*(code **)(iVar1 + 0x4a8) != (code *)0x0) {
            (**(code **)(iVar1 + 0x4a8))
                      (*(undefined4 *)(iVar1 + 0x4a4),0x208,*(undefined4 *)(param_1 + 0xc));
          }
          iVar1 = iVar1 + 0xc;
        } while (iVar1 != param_1 + 0x60);
        return;
      }
      uVar4 = FUN_0001c16c(param_1 + 0x28,param_1 + 100,param_1 + 0x8c);
      *(undefined4 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x84) = uVar4;
      uVar4 = 3;
    }
    else {
      if (iVar1 == 3) {
        FUN_000253d4(param_3,param_1,DAT_0001dd80);
        if (*(byte *)(param_1 + 0x8d) != 0) {
          *(uint *)(param_1 + 0x48) = (uint)*(byte *)(param_1 + 0x8d);
          iVar1 = param_1;
          do {
            if (*(code **)(iVar1 + 0x4a8) != (code *)0x0) {
              (**(code **)(iVar1 + 0x4a8))
                        (*(undefined4 *)(iVar1 + 0x4a4),0x208,*(undefined4 *)(param_1 + 0xc));
            }
            iVar1 = iVar1 + 0xc;
          } while (iVar1 != param_1 + 0x60);
          return;
        }
        *(undefined4 *)(param_1 + 0x4c) = 4;
        FUN_0001d698(param_1);
        return;
      }
      if (iVar1 != 1) {
        return;
      }
      iVar1 = FUN_0001cc44(param_1,*(undefined1 *)(param_1 + 0x8d),param_1 + 0x8c);
      if (-1 < iVar1) {
        *(undefined4 *)(param_1 + 0x88) = 0;
      }
      *(int *)(param_1 + 0x84) = iVar1;
      if (-1 >= iVar1) {
        FUN_000253d4(param_3,param_1,DAT_0001dd80);
        *(undefined4 *)(param_1 + 0x48) = 0xd;
        iVar1 = param_1;
        do {
          if (*(code **)(iVar1 + 0x4a8) != (code *)0x0) {
            (**(code **)(iVar1 + 0x4a8))
                      (*(undefined4 *)(iVar1 + 0x4a4),0x208,*(undefined4 *)(param_1 + 0xc));
          }
          iVar1 = iVar1 + 0xc;
        } while (iVar1 != param_1 + 0x60);
        return;
      }
      uVar4 = 2;
    }
LAB_0001dbb8:
    *(undefined4 *)(param_1 + 0x4c) = uVar4;
    FUN_00025414(param_3,4,param_1,DAT_0001dd80);
  }
switchD_0001db04_default:
  return;
}


