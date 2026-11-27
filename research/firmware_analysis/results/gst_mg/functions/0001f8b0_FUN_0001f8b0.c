/* 0001f8b0 FUN_0001f8b0 */

size_t FUN_0001f8b0(int param_1,void *param_2,size_t param_3,int param_4,ushort *param_5,
                   uint param_6)

{
  int iVar1;
  undefined1 *__buf;
  int iVar2;
  uint uVar3;
  int *piVar4;
  size_t sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_428 [1028];
  
  if ((*(int *)(param_1 + 4) != 2) || (*(int *)(param_1 + 0x4c) != 4)) {
    *(undefined4 *)(param_1 + 0x48) = 0x19;
    return 0xffffffff;
  }
  if (param_5 != (ushort *)0x0) {
    uVar9 = *param_5 - 2;
    if (uVar9 != 0) {
      uVar9 = 1;
    }
    if (param_6 < 0x10) {
      uVar9 = uVar9 | 1;
    }
    if (uVar9 == 0) {
      if (*(int *)(param_1 + 0x494) == 0) {
        sVar5 = FUN_0001eef0(param_1,auStack_428,0x400,param_2,param_3 & 0xffff,param_5,param_6);
        sVar5 = sendto(*(int *)(param_1 + 0xc),auStack_428,sVar5,param_4,
                       (sockaddr *)(param_1 + 0x74),0x10);
        if ((int)sVar5 < 0) {
          piVar4 = __errno_location();
          *(int *)(param_1 + 0x48) = *piVar4;
          return sVar5;
        }
        sVar5 = sVar5 - 10;
        if (*(int *)(param_1 + 0x20) == 0) {
          return sVar5;
        }
        if (*(int *)(param_1 + 0x60) == 0) {
          return sVar5;
        }
        if (*(int *)(param_1 + 0x5c) != 0) {
          return sVar5;
        }
        thunk_FUN_0002c524(*(undefined4 *)(param_1 + 0x58));
        FUN_0001c36c(param_1);
        return sVar5;
      }
      iVar6 = (param_3 + 10) * 0x10000;
      uVar9 = param_3 + 10 & 0xffff;
      __buf = (undefined1 *)malloc(uVar9);
      *__buf = (char)((uint)iVar6 >> 0x18);
      __buf[3] = 1;
      __buf[1] = (char)((uint)iVar6 >> 0x10);
      __buf[2] = 0;
      memcpy(__buf + 4,param_5 + 2,4);
      memcpy(__buf + 8,param_5 + 1,2);
      memcpy(__buf + 10,param_2,param_3);
      iVar6 = DAT_0001fb9c;
      iVar8 = *(int *)(param_1 + 0x494);
      if (iVar8 != 0) {
        iVar7 = 0;
        do {
          while (*(int *)(iVar8 + 0x1c) == 0) {
            iVar2 = FUN_0001ee3c(*(undefined4 *)(iVar8 + 4));
            iVar1 = iVar8;
            if (iVar2 == 0) goto joined_r0x0001fa9c;
            if (0 < iVar2 && iVar2 <= iVar6) {
              iVar7 = iVar8;
            }
            iVar8 = *(int *)(iVar8 + 0x34);
            iVar1 = iVar7;
            if (iVar8 == 0) goto joined_r0x0001fa9c;
          }
          iVar8 = *(int *)(iVar8 + 0x34);
          iVar1 = iVar7;
        } while (iVar8 != 0);
joined_r0x0001fa9c:
        if (iVar1 != 0) {
          uVar3 = send(*(int *)(iVar1 + 4),__buf,uVar9,0x40);
          if ((int)uVar3 < 0) {
            piVar4 = __errno_location();
            if (*piVar4 != 0xb && *piVar4 != 0x73) goto LAB_0001fa58;
            uVar3 = 0;
          }
          if (uVar9 == uVar3) {
            free(__buf);
          }
          else {
            *(uint *)(iVar1 + 0x20) = uVar3;
            *(uint *)(iVar1 + 0x1c) = uVar9;
            *(undefined1 **)(iVar1 + 0x24) = __buf;
            FUN_00025414(*(undefined4 *)(iVar1 + 4),5,iVar1,DAT_0001fba0);
          }
          *(undefined4 *)(param_1 + 0x49c) = 0;
          return param_3;
        }
      }
LAB_0001fa58:
      free(__buf);
      iVar6 = *(int *)(param_1 + 0x49c) + 1;
      *(undefined4 *)(param_1 + 0x48) = 0xb;
      *(int *)(param_1 + 0x49c) = iVar6;
      if ((0x14 < iVar6) && (*(int *)(param_1 + 0x498) < 10)) {
        FUN_0001d660(param_1);
        *(undefined4 *)(param_1 + 0x49c) = DAT_0001fba4;
        return 0xffffffff;
      }
      return 0xffffffff;
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0x16;
  return 0xffffffff;
}


