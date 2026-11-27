/* 000445ec FUN_000445ec */

undefined4 FUN_000445ec(char *param_1,void *param_2)

{
  byte bVar1;
  size_t __n;
  size_t *psVar2;
  byte *pbVar3;
  uint uVar4;
  byte *pbVar5;
  char *__dest;
  byte *__dest_00;
  size_t *__n_00;
  size_t *local_28;
  size_t *local_24 [2];
  size_t local_1c [3];
  
  if (*DAT_00044644 == 0) {
    memset(param_2,0,DAT_00044648);
  }
  __n = DAT_00043c34;
  if (*DAT_00044644 != 0) {
    __dest = (char *)((int)param_2 + 0x6e);
    local_1c[0] = DAT_00043c34;
    memset(__dest,0,DAT_00043c34);
    if (*(int *)((int)param_2 + 8) == 1) {
      strncpy(__dest,param_1,__n);
    }
    else {
      local_28 = local_1c;
      FUN_00041684(param_2,param_1,(int)param_2 + 0xc,__dest);
    }
    return *(undefined4 *)((int)param_2 + 8);
  }
  local_28 = DAT_00043a5c;
  memset((void *)((int)param_2 + 0x6e),0,(size_t)DAT_00043a5c);
  pbVar3 = (byte *)FUN_0004136c(param_1);
  pbVar5 = pbVar3 + 1;
  local_24[0] = (size_t *)(uint)*pbVar3;
  *(byte *)((int)param_2 + 3) = pbVar3[1];
  FUN_00042670(pbVar5,local_24[0],(int)param_2 + 0x30);
  bVar1 = pbVar5[(int)local_24[0]];
  pbVar3 = pbVar5 + (int)local_24[0] + 2;
  *(byte *)((int)param_2 + 1) = bVar1;
  *(uint *)((int)param_2 + 0x514) = bVar1 & 0x40;
  uVar4 = (uint)pbVar5[(int)local_24[0] + 1];
  if ((pbVar5[(int)local_24[0] + 1] & 1) != 0) {
    uVar4 = uVar4 + 1;
  }
  local_24[0] = (size_t *)(((int)uVar4 >> 1) + 1);
  FUN_00042670(pbVar3,local_24[0],(int)param_2 + 0x10);
  psVar2 = local_24[0];
  *(byte *)((int)param_2 + 5) = pbVar3[(int)local_24[0]];
  pbVar5 = pbVar3 + (int)local_24[0] + 10;
  *(byte *)((int)param_2 + 6) = pbVar3[(int)local_24[0] + 1];
  FUN_00040e24(pbVar3 + (int)local_24[0] + 2,(int)param_2 + 0x50);
  __n_00 = (size_t *)(uint)pbVar3[(int)psVar2 + 9];
  local_24[0] = __n_00;
  if ((*(byte *)((int)param_2 + 6) & 0xc) == 8) {
    FUN_00041684(param_2,pbVar5,local_24,(int)param_2 + 0x6e,&local_28);
    FUN_0004fbbc(pbVar5 + pbVar3[(int)psVar2 + 10] + 1,local_24,(int)param_2 + 0x1b8,&local_28);
    *(undefined4 *)((int)param_2 + 8) = 8;
  }
  else {
    __dest_00 = (byte *)((int)param_2 + 0x6e);
    if ((*(byte *)((int)param_2 + 6) & 0xc) == 0) {
      uVar4 = (uint)__n_00 & 7;
      if ((pbVar3[(int)psVar2 + 9] & 7) != 0) {
        uVar4 = 1;
      }
      local_24[0] = (size_t *)(uVar4 + ((uint)((int)__n_00 * 7) >> 3));
      local_28 = __n_00;
      FUN_00041e30(param_2,pbVar5,local_24,__dest_00,&local_28);
      pbVar5 = __dest_00;
      __n_00 = DAT_00043a5c;
    }
    else {
      strncpy((char *)__dest_00,(char *)pbVar5,(size_t)__n_00);
    }
    strncpy((char *)((int)param_2 + 0x1b8),(char *)pbVar5,(size_t)__n_00);
    *(undefined4 *)((int)param_2 + 8) = 1;
  }
  return *(undefined4 *)((int)param_2 + 8);
}


