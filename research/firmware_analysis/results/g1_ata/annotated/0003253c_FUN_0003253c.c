/* 0003253c FUN_0003253c */

undefined4 FUN_0003253c(char *param_1,void *param_2)

{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  size_t __n;
  char *__dest;
  byte *pbVar4;
  byte *__dest_00;
  size_t local_24;
  uint local_20 [2];
  size_t *local_18;
  size_t local_14;
  
  piVar1 = DAT_00032594;
  if ((*DAT_00032594 == 0) && (memset(param_2,0,DAT_00032598), __n = DAT_00031980, *piVar1 == 0)) {
    __dest_00 = (byte *)((int)param_2 + 0x6e);
    local_24 = DAT_00031980;
    memset(__dest_00,0,DAT_00031980);
    pbVar2 = (byte *)FUN_0002eda8(param_1);
    local_20[0] = (uint)*pbVar2;
    pbVar2 = pbVar2 + 1;
    *(byte *)((int)param_2 + 3) = *pbVar2;
    FUN_00030454(pbVar2,local_20[0],(int)param_2 + 0x30);
    pbVar2 = pbVar2 + local_20[0];
    *(byte *)((int)param_2 + 1) = *pbVar2;
    *(uint *)((int)param_2 + 0x514) = *(byte *)((int)param_2 + 1) & 0x40;
    local_20[0] = ((int)((uint)pbVar2[1] + (pbVar2[1] & 1)) >> 1) + 1;
    FUN_00030454(pbVar2 + 2,local_20[0],(int)param_2 + 0x10);
    pbVar4 = pbVar2 + 2 + local_20[0];
    *(byte *)((int)param_2 + 5) = *pbVar4;
    *(byte *)((int)param_2 + 6) = pbVar4[1];
    FUN_000305b0(pbVar4 + 2,(int)param_2 + 0x50);
    pbVar2 = pbVar4 + 10;
    local_20[0] = (uint)pbVar4[9];
    if ((*(byte *)((int)param_2 + 6) & 0xc) == 8) {
      FUN_0002f104(param_2,pbVar2,local_20,__dest_00,&local_24);
      FUN_0003b580(pbVar2 + *pbVar2 + 1,local_20,(int)param_2 + 0x1b8,&local_24);
      *(undefined4 *)((int)param_2 + 8) = 8;
    }
    else {
      if ((*(byte *)((int)param_2 + 6) & 0xc) == 0) {
        uVar3 = local_20[0] & 7;
        if ((pbVar4[9] & 7) != 0) {
          uVar3 = 1;
        }
        local_24 = local_20[0];
        local_20[0] = uVar3 + ((int)(local_20[0] * 7) >> 3);
        FUN_0002f978(param_2,pbVar2,local_20,__dest_00,&local_24);
        pbVar2 = __dest_00;
      }
      else {
        strncpy((char *)__dest_00,(char *)pbVar2,local_20[0]);
        __n = local_20[0];
      }
      strncpy((char *)((int)param_2 + 0x1b8),(char *)pbVar2,__n);
      *(undefined4 *)((int)param_2 + 8) = 1;
    }
    return *(undefined4 *)((int)param_2 + 8);
  }
  __dest = (char *)((int)param_2 + 0x6e);
  local_14 = DAT_00031b4c;
  memset(__dest,0,DAT_00031b4c);
  if (*(int *)((int)param_2 + 8) == 1) {
    strncpy(__dest,param_1,local_14);
  }
  else {
    local_18 = &local_14;
    FUN_0002f104(param_2,param_1,(int)param_2 + 0xc,__dest);
  }
  return *(undefined4 *)((int)param_2 + 8);
}


