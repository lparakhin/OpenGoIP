/* 00022588 FUN_00022588 */

void FUN_00022588(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  ushort uVar2;
  ssize_t sVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  byte *__buf;
  byte local_830 [2048];
  int local_30;
  ushort local_2c;
  ushort local_2a [3];
  
  iVar1 = DAT_000227f4;
  if (-1 < *(int *)(param_1 + 8)) {
    if ((param_2 & 8) == 0) {
      if (((param_2 & 1) != 0) && (*(code **)(param_1 + 0x54) != (code *)0x0)) {
        if (*(int *)(*(int *)(DAT_000227f4 + 0x14) + 8) == 0) {
          (**(code **)(param_1 + 0x54))(*(undefined4 *)(param_1 + 0x50),param_1,1);
        }
        else {
          __buf = local_830;
          sVar3 = recv(*(int *)(param_1 + 8),__buf,0x800,0x42);
          if ((sVar3 == 10) && (local_830[0] == 0xdb)) {
            (**(code **)(param_1 + 0x54))(*(undefined4 *)(param_1 + 0x50),param_1,1);
          }
          else {
            sVar3 = recvfrom(*(int *)(param_1 + 8),__buf,0x800,0x40,(sockaddr *)0x0,(socklen_t *)0x0
                            );
            if (sVar3 < 1) {
              return;
            }
            if (sVar3 < 10) {
              return;
            }
            if (0xe < sVar3) {
              while( true ) {
                local_2c = 0;
                bVar4 = __buf[0xc];
                if ((bVar4 != 0) || (__buf[0xd] != 0)) {
                  pbVar5 = __buf;
                  while( true ) {
                    *pbVar5 = bVar4 ^ *pbVar5;
                    if (pbVar5 + 1 == __buf + 10) break;
                    bVar4 = __buf[0xc];
                    pbVar5 = pbVar5 + 1;
                  }
                }
                memcpy(local_2a,__buf,2);
                memcpy(&local_30,__buf,4);
                iVar6 = *(int *)(*(int *)(iVar1 + 0x14) + (uint)local_2a[0] * 4 + 0xc);
                if (iVar6 == 0) {
                  return;
                }
                if (*(int *)(iVar6 + 0x24) != local_30) {
                  return;
                }
                memcpy(&local_2c,__buf + 10,2);
                uVar2 = local_2c;
                iVar7 = *(int *)(iVar6 + 0x28);
                if ((iVar7 != 0) && (*(int *)(iVar7 + 0x54) != 0)) {
                  FUN_0001d0d0(*(undefined4 *)(iVar6 + 0x14),__buf,local_2c + 0xe);
                  (**(code **)(iVar7 + 0x54))
                            (*(undefined4 *)(iVar7 + 0x50),*(undefined4 *)(iVar6 + 0x28),1);
                }
                sVar3 = sVar3 + (-0xe - (uint)uVar2);
                if (sVar3 < 0xf) break;
                __buf = __buf + uVar2 + 0xe;
              }
            }
          }
        }
      }
      if (((param_2 & 4) != 0) && (*(code **)(param_1 + 0x5c) != (code *)0x0)) {
        (**(code **)(param_1 + 0x5c))(*(undefined4 *)(param_1 + 0x58),param_1,2);
      }
    }
    else {
      FUN_0002848c(param_3);
    }
  }
  return;
}


