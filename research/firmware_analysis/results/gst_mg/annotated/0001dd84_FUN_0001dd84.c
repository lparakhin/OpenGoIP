/* 0001dd84 FUN_0001dd84 */

void FUN_0001dd84(undefined4 *param_1,uint param_2)

{
  uint __size;
  ssize_t sVar1;
  undefined1 *puVar2;
  size_t __n;
  int iVar3;
  ushort local_12;
  
  if ((param_2 & 8) != 0) goto LAB_0001de3c;
  if ((param_2 & 4) != 0) {
    iVar3 = param_1[8];
    if (iVar3 < (int)param_1[7]) {
      sVar1 = send(param_1[1],(void *)(param_1[9] + iVar3),param_1[7] - iVar3,0x40);
      if ((sVar1 < 1) ||
         (iVar3 = param_1[8], param_1[8] = sVar1 + iVar3, sVar1 + iVar3 != param_1[7]))
      goto joined_r0x0001ddf0;
      param_1[7] = 0;
      param_1[8] = 0;
      free((void *)param_1[9]);
      param_1[9] = 0;
    }
    FUN_00025414(param_1[1],1,param_1,DAT_0001df74);
  }
joined_r0x0001ddf0:
  if ((param_2 & 1) == 0) {
    return;
  }
  iVar3 = param_1[10];
  if (iVar3 == 0) {
    sVar1 = recv(param_1[1],&local_12,2,0x100);
    if (sVar1 < 1) goto LAB_0001de3c;
    __size = (local_12 & 0xff) << 8 | (uint)(local_12 >> 8);
    param_1[10] = __size;
    if (__size < 3) goto LAB_0001de3c;
    param_1[0xb] = 2;
    puVar2 = (undefined1 *)malloc(__size);
    puVar2[1] = 0;
    *puVar2 = 0;
    iVar3 = param_1[10];
    param_1[0xc] = puVar2;
  }
  sVar1 = recv(param_1[1],(void *)(param_1[0xc] + param_1[0xb]),iVar3 - param_1[0xb],0x40);
  if (0 < sVar1) {
    __n = sVar1 + param_1[0xb];
    param_1[0xb] = __n;
    if (__n != param_1[10]) {
      return;
    }
    sendto(param_1[2],(void *)param_1[0xc],__n,0,(sockaddr *)(param_1 + 3),0x10);
    param_1[10] = 0;
    param_1[0xb] = 0;
    free((void *)param_1[0xc]);
    return;
  }
LAB_0001de3c:
  FUN_000253d4(param_1[1],param_1,DAT_0001df74);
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
  param_1[9] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  FUN_0001d528(param_1,*param_1);
  return;
}


