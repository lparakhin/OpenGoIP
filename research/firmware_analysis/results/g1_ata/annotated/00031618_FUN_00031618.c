/* 00031618 FUN_00031618 */

undefined4 FUN_00031618(int param_1,void *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint local_18;
  uint local_14;
  
  local_18 = DAT_000317b4;
  memset(param_2,0,DAT_000317b8);
  pbVar3 = (byte *)FUN_0002eda8(param_1 + 1);
  local_14 = (uint)*pbVar3;
  iVar5 = 0;
  pbVar3 = pbVar3 + 2;
  pbVar7 = pbVar3;
  if (local_14 != 0) {
    do {
      pbVar3 = pbVar7 + 1;
      *(byte *)((int)param_2 + iVar5 + 0x10) = *pbVar7;
      iVar5 = iVar5 + 1;
      pbVar7 = pbVar3;
    } while (iVar5 < (int)local_14);
  }
  sprintf((char *)((int)param_2 + 0x50),DAT_000317bc /* "20%.2x-%.2x-%.2x %.2x:%.2x:%.2x\n" */,(uint)pbVar3[1],(uint)pbVar3[2],(uint)pbVar3[3]
          ,(uint)pbVar3[4],(uint)pbVar3[5],(uint)pbVar3[6]);
  bVar1 = pbVar3[8];
  *(undefined4 *)((int)param_2 + 0x514) = 0;
  pbVar7 = pbVar3 + 0xe;
  if (*pbVar7 != 0) {
    FUN_0002f000(param_2,pbVar3 + 0xf);
  }
  local_14 = (uint)pbVar7[*pbVar7 + 1];
  pbVar3 = pbVar7 + *pbVar7 + 2;
  if (bVar1 == 6) {
    FUN_0002f104(param_2,pbVar3,&local_14,(int)param_2 + 0x6e,&local_18);
    uVar6 = 8;
  }
  else {
    if (bVar1 == 0) {
      uVar4 = local_14 & 7;
      if ((pbVar7[*pbVar7 + 1] & 7) != 0) {
        uVar4 = 1;
      }
      local_18 = local_14;
      local_14 = uVar4 + ((int)(local_14 * 7) >> 3);
      FUN_0002f978(param_2,pbVar3,&local_14,(char *)((int)param_2 + 0x6e),&local_18);
    }
    else {
      strncpy((char *)((int)param_2 + 0x6e),(char *)pbVar3,local_14);
    }
    uVar6 = 1;
  }
  uVar2 = DAT_000317c0 /* "num:%s,msg:%s" */;
  *(undefined4 *)((int)param_2 + 8) = uVar6;
  FUN_0003e1e4(0,DAT_000317c4 /* "MC8618_cmgr_decode" */,DAT_000317c8 /* "pdu.c" */,DAT_000317cc,uVar2,(int)param_2 + 0x10,
               (int)param_2 + 0x6e);
  return *(undefined4 *)((int)param_2 + 8);
}


