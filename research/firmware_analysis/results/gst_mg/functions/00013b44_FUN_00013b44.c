/* 00013b44 FUN_00013b44 */

int FUN_00013b44(int *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  ssize_t sVar2;
  undefined1 uVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  undefined2 local_ac;
  char local_aa;
  char local_a9;
  ushort local_a6;
  undefined1 local_a4 [120];
  int local_2c;
  
  if (param_2 == 0 || param_3 == 0) {
    param_3 = 0;
  }
  else {
    if (0 < param_1[0x114]) {
      iVar6 = param_1[0x114] + 1;
      param_1[0x114] = iVar6;
      if (iVar6 == 2) {
        local_2c = iVar6;
        ioctl(*param_1,DAT_00013d34);
      }
      else if (*DAT_00013d30 < iVar6) {
        param_1[0x114] = -1;
        FUN_0002c9d4(param_1[0x115],1);
      }
    }
    cVar8 = (char)param_1[0x10f];
    if (param_3 < 0x77) {
      iVar6 = 0;
    }
    else {
      iVar6 = 0;
      do {
        local_ac = 0x95;
        local_a6 = 0x76;
        local_aa = 0x3c;
        iVar4 = 1;
        iVar7 = 0;
        puVar5 = &local_ac;
        do {
          if (iVar7 == 0x75) {
            *(undefined1 *)(puVar5 + 4) = 0;
            iVar4 = iVar4 + 2;
            *(undefined1 *)((int)puVar5 + 9) = *(undefined1 *)(param_2 + 0x75);
            iVar7 = 0x77;
            puVar5 = puVar5 + 1;
          }
          puVar1 = (undefined1 *)(param_2 + iVar4);
          iVar4 = iVar4 + 2;
          *(undefined1 *)(puVar5 + 4) = *puVar1;
          puVar1 = (undefined1 *)(param_2 + iVar7);
          iVar7 = iVar7 + 2;
          *(undefined1 *)((int)puVar5 + 9) = *puVar1;
          puVar5 = puVar5 + 1;
        } while (iVar7 != 0x76);
        local_a9 = cVar8;
        sVar2 = write(*param_1,&local_ac,0x7e);
        if (sVar2 < 0) goto LAB_00013ce4;
        param_3 = param_3 + -0x76;
        cVar8 = cVar8 + '\x01';
        param_2 = param_2 + 0x76;
        iVar6 = iVar6 + 0x76;
      } while (0x76 < param_3);
    }
    local_aa = (char)((param_3 + 1) / 2) + '\x01';
    local_a6 = (ushort)param_3 | 0x100;
    local_ac = 0x95;
    if (0 < param_3) {
      iVar4 = 1;
      iVar7 = 0;
      do {
        if (iVar4 < param_3) {
          uVar3 = *(undefined1 *)(param_2 + iVar4);
        }
        else {
          uVar3 = 0;
        }
        local_a4[iVar7] = uVar3;
        puVar1 = (undefined1 *)(param_2 + iVar7);
        iVar7 = iVar7 + 2;
        local_a4[iVar4] = *puVar1;
        iVar4 = iVar4 + 2;
      } while (iVar7 < param_3);
    }
    local_a9 = cVar8;
    sVar2 = write(*param_1,&local_ac,0x7e);
    if (sVar2 < 0) {
LAB_00013ce4:
      param_3 = -1;
    }
    else {
      param_3 = param_3 + iVar6;
      *(char *)(param_1 + 0x10f) = cVar8 + '\x01';
    }
  }
  return param_3;
}


