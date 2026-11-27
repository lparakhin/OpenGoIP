/* 00043720 FUN_00043720 */

undefined4 FUN_00043720(int param_1,void *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  uint uVar7;
  undefined4 uVar8;
  uint local_20;
  uint local_1c [2];
  
  local_20 = DAT_000438a4;
  memset(param_2,0,DAT_000438a8);
  pbVar2 = (byte *)FUN_0004136c(param_1 + 1);
  pbVar3 = pbVar2 + 1;
  uVar7 = (uint)*pbVar2;
  pbVar6 = (byte *)((int)param_2 + 0xf);
  pbVar5 = pbVar3 + uVar7;
  while (pbVar3 != pbVar5) {
    pbVar3 = pbVar3 + 1;
    pbVar6 = pbVar6 + 1;
    *pbVar6 = *pbVar3;
  }
  local_1c[0] = uVar7;
  sprintf((char *)((int)param_2 + 0x50),DAT_000438ac /* "20%.2x-%.2x-%.2x %.2x:%.2x:%.2x\n" */,(uint)pbVar2[uVar7 + 3],(uint)pbVar2[uVar7 + 4]
          ,(uint)pbVar2[uVar7 + 5],(uint)pbVar2[uVar7 + 6],(uint)pbVar2[uVar7 + 7],
          (uint)pbVar2[uVar7 + 8]);
  bVar1 = pbVar2[uVar7 + 10];
  *(undefined4 *)((int)param_2 + 0x514) = 0;
  if (pbVar2[uVar7 + 0x10] != 0) {
    FUN_000415ac(param_2,pbVar2 + uVar7 + 0x11);
  }
  local_1c[0] = (uint)pbVar2[pbVar2[uVar7 + 0x10] + 1 + uVar7 + 0x10];
  if (bVar1 == 6) {
    FUN_00041684(param_2,pbVar2 + pbVar2[uVar7 + 0x10] + 1 + uVar7 + 0x10 + 1,local_1c,
                 (int)param_2 + 0x6e,&local_20);
    uVar8 = 8;
  }
  else {
    if (bVar1 == 0) {
      uVar4 = local_1c[0] & 7;
      if ((pbVar2[pbVar2[uVar7 + 0x10] + 1 + uVar7 + 0x10] & 7) != 0) {
        uVar4 = 1;
      }
      local_20 = local_1c[0];
      local_1c[0] = uVar4 + (local_1c[0] * 7 >> 3);
      FUN_00041e30(param_2);
    }
    else {
      strncpy((char *)((int)param_2 + 0x6e),
              (char *)(pbVar2 + pbVar2[uVar7 + 0x10] + 1 + uVar7 + 0x10 + 1),local_1c[0]);
    }
    uVar8 = 1;
  }
  *(undefined4 *)((int)param_2 + 8) = uVar8;
  FUN_000520dc(0,DAT_000438b4 /* "MC8618_cmgr_decode" */,DAT_000438b8 /* "pdu.c" */,DAT_000438bc,DAT_000438b0 /* "num:%s,msg:%s" */,(int)param_2 + 0x10,
               (int)param_2 + 0x6e);
  return *(undefined4 *)((int)param_2 + 8);
}


