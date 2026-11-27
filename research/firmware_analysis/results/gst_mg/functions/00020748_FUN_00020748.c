/* 00020748 FUN_00020748 */

int FUN_00020748(uint *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *local_2c;
  timeval local_28;
  
  local_2c = param_2;
  iVar5 = (**(code **)(*(int *)param_1[0x3e0] + 0x14))();
  if (0 < iVar5) {
    piVar6 = (int *)param_1[0x3e4];
    if (((piVar6 == (int *)0x0) || (*(code **)(*piVar6 + 4) == (code *)0x0)) ||
       (iVar5 = (**(code **)(*piVar6 + 4))(piVar6,&local_2c,iVar5), -1 < iVar5)) {
      pbVar4 = local_2c;
      if ((*param_1 & 8) == 0) {
        if ((iVar5 < 0xc) || (bVar1 = *local_2c, bVar1 >> 6 != 2)) {
          iVar5 = -5;
        }
        else {
          if ((bVar1 & 0x20) != 0) {
            bVar2 = local_2c[iVar5 + -1];
            *local_2c = bVar1 & 0xdf;
            iVar5 = iVar5 - (uint)bVar2;
          }
          uVar9 = (uint)local_2c[9] << 0x10 | (uint)local_2c[8] << 0x18 | (uint)local_2c[0xb] |
                  (uint)local_2c[10] << 8;
          if (uVar9 != param_1[0x1ca]) {
            memset(param_1 + 0x1ca,0,DAT_00020a78);
            param_1[0x1ca] = uVar9;
            bVar1 = pbVar4[3];
            bVar2 = pbVar4[2];
            param_1[0x38d] = CONCAT11(bVar2,bVar1) - 1;
            *(ushort *)((int)param_1 + DAT_00020a7c) = CONCAT11(bVar2,bVar1);
            uVar9 = DAT_00020a80;
            param_1[0x38c] = 0;
            param_1[0x390] = 0;
            param_1[0x392] = 0;
            param_1[0x391] = 0;
            param_1[0x38e] = uVar9;
            param_1[0x38f] = 2;
          }
          uVar10 = (uint)pbVar4[5] << 0x10 | (uint)pbVar4[4] << 0x18 | (uint)pbVar4[7] |
                   (uint)pbVar4[6] << 8;
          gettimeofday(&local_28,(__timezone_ptr_t)0x0);
          uVar9 = param_1[0x38f];
          if (uVar9 == 0) {
            iVar7 = FUN_0002e3c4((DAT_00020a84 * (local_28.tv_sec - param_1[0x393]) +
                                 (local_28.tv_usec - param_1[0x394])) * 8000);
            uVar8 = iVar7 - (uVar10 - param_1[0x395]);
            if ((int)uVar8 < 0) {
              uVar8 = -uVar8;
            }
            if (param_1[0x397] < uVar8) {
              param_1[0x398] = uVar8;
              param_1[0x397] = uVar8;
            }
            else if (param_1[0x398] < uVar8) {
              param_1[0x398] = uVar8;
            }
            param_1[0x399] = param_1[0x399] + uVar8;
            param_1[0x396] = param_1[0x396] + ((-8 - param_1[0x396]) + uVar8 >> 4);
          }
          param_1[0x393] = local_28.tv_sec;
          param_1[0x394] = local_28.tv_usec;
          param_1[0x395] = uVar10;
          iVar7 = DAT_00020a7c;
          uVar3 = CONCAT11(pbVar4[2],pbVar4[3]);
          uVar8 = (uint)uVar3;
          uVar10 = (uint)*(ushort *)((int)param_1 + DAT_00020a7c);
          if (uVar9 == 0) {
            uVar9 = uVar8 - uVar10 & 0xffff;
            if (DAT_00020a88 < (int)uVar9) {
              if ((int)uVar9 <= DAT_00020a8c) {
                if (uVar8 != param_1[0x38e]) {
                  param_1[0x38e] = uVar8 + 1 & 0xffff;
                  return 0;
                }
                *(ushort *)((int)param_1 + DAT_00020a7c) = uVar3;
                uVar9 = DAT_00020a80;
                param_1[0x38d] = uVar8 - 1;
                param_1[0x38e] = uVar9;
                param_1[0x38c] = 0;
                param_1[0x390] = 0;
                param_1[0x392] = 0;
                param_1[0x391] = 0;
              }
            }
            else {
              if (uVar8 < uVar10) {
                param_1[0x38c] = param_1[0x38c] + 0x10000;
              }
              *(ushort *)((int)param_1 + DAT_00020a7c) = uVar3;
            }
            param_1[0x390] = param_1[0x390] + 1;
          }
          else {
            if (uVar8 != uVar10 + 1) {
              param_1[0x38f] = 1;
              *(ushort *)((int)param_1 + iVar7) = uVar3;
              return 0;
            }
            param_1[0x38f] = uVar9 - 1;
            *(ushort *)((int)param_1 + iVar7) = uVar3;
            uVar8 = DAT_00020a80;
            if (uVar9 - 1 != 0) {
              return 0;
            }
            param_1[0x38d] = uVar10;
            param_1[0x38e] = uVar8;
            param_1[0x38c] = 0;
            param_1[0x392] = 0;
            param_1[0x391] = 0;
            param_1[0x390] = uVar8 - 0x10000;
          }
          param_1[0x39c] = param_1[0x39c] + iVar5;
        }
      }
    }
    else {
      iVar5 = -1;
    }
  }
  return iVar5;
}


