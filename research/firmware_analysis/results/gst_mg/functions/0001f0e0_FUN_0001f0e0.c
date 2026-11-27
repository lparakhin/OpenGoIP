/* 0001f0e0 FUN_0001f0e0 */

size_t FUN_0001f0e0(int param_1,uint *param_2,size_t param_3,int param_4,ushort *param_5,
                   uint param_6)

{
  byte *pbVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint *puVar7;
  uint *puVar8;
  size_t sVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int aiStack_40 [2];
  size_t local_38;
  undefined1 auStack_36 [2];
  undefined4 local_34;
  undefined4 local_30;
  uint *local_2c;
  uint uStack_28;
  
  local_38 = *(size_t *)(param_1 + 4);
  if ((local_38 != 2) || (*(int *)(param_1 + 0x4c) != 4)) {
    *(undefined4 *)(param_1 + 0x48) = 0x19;
    return 0xffffffff;
  }
  if (param_5 != (ushort *)0x0) {
    uVar13 = *param_5 - 2;
    if (uVar13 != 0) {
      uVar13 = 1;
    }
    if (param_6 < 0x10) {
      uVar13 = uVar13 | 1;
    }
    if (uVar13 == 0) {
      local_2c = param_2;
      if (*(int *)(param_1 + 0x494) == 0) {
        iVar11 = -(param_3 + 0x1a & 0xfffffff8);
        local_30 = auStack_36 + iVar11;
        auStack_36[iVar11] = 0;
        auStack_36[iVar11 + 1] = 0;
        *(undefined1 *)((int)&local_34 + iVar11) = 0;
        *(undefined1 *)((int)&local_34 + iVar11 + 1) = 0;
        *(undefined1 *)((int)&local_34 + iVar11 + 2) = 0;
        *(undefined1 *)((int)&local_34 + iVar11 + 3) = 0;
        *(undefined1 *)((int)&local_30 + iVar11) = 0;
        *(undefined1 *)((int)&local_30 + iVar11 + 1) = 0;
        *(undefined1 *)((int)&local_30 + iVar11 + 2) = 0;
        *(undefined1 *)((int)&local_30 + iVar11 + 3) = 0;
        memcpy(auStack_36 + iVar11,(void *)(param_1 + 0x14),4);
        *(byte *)((int)&local_34 + iVar11 + 1) = *(byte *)((int)&local_34 + iVar11 + 1) & 0xfc | 1;
        memcpy((void *)((int)&local_34 + iVar11 + 2),param_5 + 2,4);
        memcpy((void *)((int)&local_30 + iVar11 + 2),param_5 + 1,local_38);
        if (*(int *)(param_1 + 0x48c) == 0) {
          memcpy((void *)((int)&local_2c + iVar11),local_2c,param_3);
        }
        else {
          puVar8 = (uint *)((int)&local_2c + iVar11);
          uVar13 = *(uint *)(param_1 + 0x490);
          if (((uint)local_2c & 3) == 0) {
            puVar7 = local_2c;
            uVar5 = param_3;
            puVar10 = puVar8;
            if (3 < param_3) {
              do {
                uVar5 = uVar5 - 4;
                *puVar10 = *puVar7 ^ uVar13;
                puVar7 = puVar7 + 1;
                puVar10 = puVar10 + 1;
              } while (3 < uVar5);
              iVar15 = (param_3 - 4 & 0xfffffffc) + 4;
              puVar8 = (uint *)((int)puVar8 + iVar15);
              uVar5 = param_3 - 4 & 3;
              puVar7 = (uint *)((int)local_2c + iVar15);
            }
            if (uVar5 != 0) {
              uVar12 = 0;
              do {
                *(byte *)((int)puVar8 + uVar12) = (byte)uVar13 ^ *(byte *)((int)puVar7 + uVar12);
                uVar12 = uVar12 + 1;
              } while (uVar12 != uVar5);
            }
          }
          else {
            uVar5 = 0;
            if (param_3 != 0) {
              while( true ) {
                pbVar1 = (byte *)((int)local_2c + uVar5);
                uVar5 = uVar5 + 1;
                *(byte *)puVar8 = (byte)uVar13 ^ *pbVar1;
                if (param_3 <= uVar5) break;
                uVar13 = *(uint *)(param_1 + 0x490);
                puVar8 = (uint *)((int)puVar8 + 1);
              }
            }
          }
        }
        iVar15 = *(int *)(param_1 + 0xc);
        *(int *)((int)aiStack_40 + iVar11) = param_1 + 0x74;
        puVar3 = local_30;
        *(undefined4 *)((int)aiStack_40 + iVar11 + 4) = 0x10;
        sVar9 = sendto(iVar15,puVar3,param_3 + 10,param_4,*(sockaddr **)((int)aiStack_40 + iVar11),
                       *(socklen_t *)((int)aiStack_40 + iVar11 + 4));
        if ((int)sVar9 < 0) {
          piVar6 = __errno_location();
          *(int *)(param_1 + 0x48) = *piVar6;
          return sVar9;
        }
        sVar9 = sVar9 - 10;
        if (*(int *)(param_1 + 0x20) == 0) {
          return sVar9;
        }
        if (*(int *)(param_1 + 0x60) == 0) {
          return sVar9;
        }
        if (*(int *)(param_1 + 0x5c) != 0) {
          return sVar9;
        }
        thunk_FUN_0002c524(*(undefined4 *)(param_1 + 0x58));
        FUN_0001c36c(param_1);
        return sVar9;
      }
      iVar11 = (param_3 + 10) * 0x10000;
      uVar13 = param_3 + 10 & 0xffff;
      local_34 = iVar11;
      puVar3 = (undefined1 *)malloc(uVar13);
      *puVar3 = (char)((uint)local_34 >> 0x18);
      puVar3[3] = 1;
      puVar3[1] = (char)((uint)iVar11 >> 0x10);
      puVar3[2] = 0;
      memcpy(puVar3 + 4,param_5 + 2,4);
      memcpy(puVar3 + 8,param_5 + 1,local_38);
      memcpy(puVar3 + 10,local_2c,param_3);
      iVar11 = DAT_0001f50c;
      iVar15 = *(int *)(param_1 + 0x494);
      if (iVar15 != 0) {
        iVar14 = 0;
        do {
          while (*(int *)(iVar15 + 0x1c) == 0) {
            iVar4 = FUN_0001ee3c(*(undefined4 *)(iVar15 + 4));
            iVar2 = iVar15;
            if (iVar4 == 0) goto joined_r0x0001f2c4;
            if (0 < iVar4 && iVar4 <= iVar11) {
              iVar14 = iVar15;
            }
            iVar15 = *(int *)(iVar15 + 0x34);
            iVar2 = iVar14;
            if (iVar15 == 0) goto joined_r0x0001f2c4;
          }
          iVar15 = *(int *)(iVar15 + 0x34);
          iVar2 = iVar14;
        } while (iVar15 != 0);
joined_r0x0001f2c4:
        if (iVar2 != 0) {
          uVar5 = send(*(int *)(iVar2 + 4),puVar3,uVar13,0x40);
          if ((int)uVar5 < 0) {
            piVar6 = __errno_location();
            if (*piVar6 != 0xb && *piVar6 != 0x73) goto LAB_0001f280;
            uVar5 = 0;
          }
          if (uVar13 == uVar5) {
            free(puVar3);
          }
          else {
            *(uint *)(iVar2 + 0x20) = uVar5;
            *(uint *)(iVar2 + 0x1c) = uVar13;
            *(undefined1 **)(iVar2 + 0x24) = puVar3;
            FUN_00025414(*(undefined4 *)(iVar2 + 4),5,iVar2,DAT_0001f510);
          }
          *(undefined4 *)(param_1 + 0x49c) = 0;
          return param_3;
        }
      }
LAB_0001f280:
      free(puVar3);
      iVar11 = *(int *)(param_1 + 0x49c) + 1;
      *(undefined4 *)(param_1 + 0x48) = 0xb;
      *(int *)(param_1 + 0x49c) = iVar11;
      if ((0x14 < iVar11) && (*(int *)(param_1 + 0x498) < 10)) {
        FUN_0001d660(param_1);
        *(undefined4 *)(param_1 + 0x49c) = DAT_0001f514;
        return 0xffffffff;
      }
      return 0xffffffff;
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0x16;
  return 0xffffffff;
}


