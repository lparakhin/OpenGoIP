/* 00012694 FUN_00012694 */

size_t FUN_00012694(int param_1,byte *param_2,size_t param_3,int param_4,uint *param_5,uint param_6)

{
  undefined1 *__buf;
  int *piVar1;
  int iVar2;
  size_t sVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  byte *pbVar8;
  int aiStack_48 [2];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  void *local_34;
  size_t local_30;
  
  if ((*(int *)(param_1 + 4) == 2) && (*(int *)(param_1 + 0x4c) == 4)) {
    if (param_5 != (uint *)0x0) {
      local_38 = (uint)(param_6 < 0x10);
      if ((*param_5 & 0xffff) != 2) {
        local_38 = 1;
      }
      if (local_38 == 0) {
        local_30 = param_3;
        if (*(int *)(param_1 + 0x494) == 0) {
          iVar5 = -(param_3 + 0xf & 0xfffffffc);
          pvVar6 = (void *)((int)&local_40 + iVar5 + 2);
          local_40 = (byte *)((int)&local_34 + iVar5);
          local_34 = pvVar6;
          *(undefined1 *)((int)&local_40 + iVar5 + 2) = 0;
          *(undefined1 *)((int)&local_40 + iVar5 + 3) = 0;
          *(undefined1 *)((int)&local_3c + iVar5) = 0;
          *(undefined1 *)((int)&local_3c + iVar5 + 1) = 0;
          *(undefined1 *)((int)&local_3c + iVar5 + 2) = 0;
          *(undefined1 *)((int)&local_3c + iVar5 + 3) = 0;
          *(undefined1 *)((int)&local_38 + iVar5) = 0;
          *(undefined1 *)((int)&local_38 + iVar5 + 1) = 0;
          *(undefined1 *)((int)&local_38 + iVar5 + 2) = 0;
          *(undefined1 *)((int)&local_38 + iVar5 + 3) = 0;
          memcpy(pvVar6,(void *)(param_1 + 0x14),4);
          *(byte *)((int)&local_3c + iVar5 + 1) = *(byte *)((int)&local_3c + iVar5 + 1) & 0xfc | 1;
          memcpy((void *)((int)&local_3c + iVar5 + 2),param_5 + 1,4);
          memcpy((void *)((int)&local_38 + iVar5 + 2),(void *)((int)param_5 + 2),2);
          pbVar8 = local_40;
          if (*(int *)(param_1 + 0x48c) == 0) {
            memcpy(local_40,param_2,local_30);
          }
          else {
            iVar2 = FUN_00013240(local_40,param_2,local_30,*(undefined4 *)(param_1 + 0x490));
            if ((iVar2 < 0) && (uVar7 = 0, local_30 != 0)) {
              do {
                uVar7 = uVar7 + 1;
                *pbVar8 = *param_2 ^ *(byte *)(param_1 + 0x490);
                pbVar8 = pbVar8 + 1;
                param_2 = param_2 + 1;
              } while (uVar7 < local_30);
            }
          }
          pvVar6 = local_34;
          iVar2 = *(int *)(param_1 + 0xc);
          sVar3 = local_30 + 10;
          *(undefined4 *)((int)aiStack_48 + iVar5 + 4) = 0x10;
          *(int *)((int)aiStack_48 + iVar5) = param_1 + 0x74;
          sVar3 = sendto(iVar2,pvVar6,sVar3,param_4,*(sockaddr **)((int)aiStack_48 + iVar5),
                         *(socklen_t *)((int)aiStack_48 + iVar5 + 4));
          if ((int)sVar3 < 0) {
            piVar1 = __errno_location();
            *(int *)(param_1 + 0x48) = *piVar1;
          }
          else {
            sVar3 = sVar3 - 10;
            if (((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x60) != 0)) &&
               (*(int *)(param_1 + 0x5c) == 0)) {
              thunk_FUN_0001f920(*(undefined4 *)(param_1 + 0x58));
              FUN_00010adc(param_1);
            }
          }
          return sVar3;
        }
        local_3c = param_3 + 10 & 0xffff;
        __buf = (undefined1 *)malloc(local_3c);
        *__buf = (char)((param_3 + 10) * 0x10000 >> 0x18);
        __buf[3] = 1;
        __buf[1] = (char)local_3c;
        __buf[2] = (char)local_38;
        memcpy(__buf + 4,param_5 + 1,4);
        memcpy(__buf + 8,(void *)((int)param_5 + 2),2);
        memcpy(__buf + 10,param_2,local_30);
        uVar7 = *(uint *)(param_1 + 0x494);
        if (uVar7 != 0) {
          do {
            if (*(int *)(uVar7 + 0x1c) == 0) {
              iVar5 = FUN_00012460(*(undefined4 *)(uVar7 + 4));
              if (iVar5 == 0) {
                local_38 = uVar7;
              }
              if (iVar5 == 0) break;
              if (iVar5 < 0x10000 && 0 < iVar5) {
                local_38 = uVar7;
              }
            }
            uVar7 = *(uint *)(uVar7 + 0x34);
          } while (uVar7 != 0);
          if (local_38 != 0) {
            uVar7 = send(*(int *)(local_38 + 4),__buf,local_3c,0x40);
            if ((int)uVar7 < 0) {
              piVar1 = __errno_location();
              if ((*piVar1 == 0xb) || (*piVar1 == 0x73)) {
                uVar7 = 0;
              }
              if ((int)uVar7 < 0) goto LAB_00012828;
            }
            if (uVar7 == local_3c) {
              free(__buf);
            }
            else {
              *(uint *)(local_38 + 0x1c) = local_3c;
              *(uint *)(local_38 + 0x20) = uVar7;
              *(undefined1 **)(local_38 + 0x24) = __buf;
              FUN_00017cf0(*(undefined4 *)(local_38 + 4),5,local_38,DAT_00012a8c);
            }
            __buf = (undefined1 *)0x0;
          }
        }
LAB_00012828:
        if (__buf != (undefined1 *)0x0) {
          free(__buf);
          iVar5 = *(int *)(param_1 + 0x49c) + 1;
          *(undefined4 *)(param_1 + 0x48) = 0xb;
          *(int *)(param_1 + 0x49c) = iVar5;
          if ((0x14 < iVar5) && (*(int *)(param_1 + 0x498) < 10)) {
            FUN_00011140(param_1);
            *(undefined4 *)(param_1 + 0x49c) = 0xfff0bdc0;
          }
          return 0xffffffff;
        }
        *(undefined4 *)(param_1 + 0x49c) = 0;
        return local_30;
      }
    }
    uVar4 = 0x16;
  }
  else {
    uVar4 = 0x19;
  }
  *(undefined4 *)(param_1 + 0x48) = uVar4;
  return 0xffffffff;
}


