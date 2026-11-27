/* 00010d9c FUN_00010d9c */

void FUN_00010d9c(undefined4 *param_1,uint param_2)

{
  undefined4 uVar1;
  ssize_t sVar2;
  uint __size;
  undefined1 *puVar3;
  int iVar4;
  size_t __n;
  undefined4 local_14;
  
  if ((param_2 & 8) != 0) goto LAB_00010efc;
  if ((param_2 & 4) != 0) {
    iVar4 = param_1[8];
    if (iVar4 < (int)param_1[7]) {
      sVar2 = send(param_1[1],(void *)(param_1[9] + iVar4),param_1[7] - iVar4,0x40);
      if ((sVar2 < 1) ||
         (iVar4 = param_1[8], param_1[8] = iVar4 + sVar2, iVar4 + sVar2 != param_1[7]))
      goto LAB_00010e08;
      param_1[7] = 0;
      param_1[8] = 0;
      free((void *)param_1[9]);
      uVar1 = param_1[1];
      param_1[9] = 0;
    }
    else {
      uVar1 = param_1[1];
    }
    FUN_00017cf0(uVar1,1,param_1,DAT_00010f9c);
  }
LAB_00010e08:
  if ((param_2 & 1) == 0) {
    return;
  }
  iVar4 = param_1[10];
  if (iVar4 == 0) {
    sVar2 = recv(param_1[1],(void *)((int)&local_14 + 2),2,0x100);
    if (sVar2 < 1) goto LAB_00010efc;
    __size = (local_14 & 0xffff0000) >> 8 & 0xff00 | local_14 >> 0x18;
    param_1[10] = __size;
    if (__size < 3) goto LAB_00010efc;
    param_1[0xb] = 2;
    puVar3 = (undefined1 *)malloc(__size);
    param_1[0xc] = puVar3;
    *puVar3 = 0;
    puVar3[1] = 0;
    iVar4 = param_1[10];
  }
  sVar2 = recv(param_1[1],(void *)(param_1[0xc] + param_1[0xb]),iVar4 - param_1[0xb],0x40);
  if (0 < sVar2) {
    __n = param_1[0xb] + sVar2;
    param_1[0xb] = __n;
    if (__n != param_1[10]) {
      return;
    }
    sendto(param_1[2],(void *)param_1[0xc],__n,0,(sockaddr *)(param_1 + 3),0x10);
    param_1[0xb] = 0;
    param_1[10] = 0;
    free((void *)param_1[0xc]);
    return;
  }
LAB_00010efc:
  FUN_00017ca0(param_1[1],param_1,DAT_00010f9c);
  close(param_1[1]);
  close(param_1[2]);
  if ((void *)param_1[0xc] != (void *)0x0) {
    free((void *)param_1[0xc]);
  }
  param_1[0xc] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if ((void *)param_1[9] != (void *)0x0) {
    free((void *)param_1[9]);
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[7] = 0;
  FUN_00011008(param_1,*param_1);
  return;
}


