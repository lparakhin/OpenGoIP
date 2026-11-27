/* 000096d0 FUN_000096d0 */

ssize_t FUN_000096d0(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_418 [1028];
  
  if (999 < (int)param_3) {
    param_3 = 1000;
  }
  memcpy(auStack_418,param_2,param_3);
  auStack_418[param_3] = 10;
  iVar4 = 0;
  auStack_418[param_3 + 1] = 0;
  while( true ) {
    iVar3 = *(int *)(param_1 + 0x88c);
    sVar1 = sendto(*(int *)(iVar3 + 0x88),auStack_418,param_3 + 1,0x40,(sockaddr *)(iVar3 + 4),
                   *(socklen_t *)(iVar3 + 0x84));
    if (-1 < sVar1) {
      return sVar1;
    }
    piVar2 = __errno_location();
    if ((*piVar2 != 0xb) || (iVar4 == 5)) break;
    iVar4 = iVar4 + 1;
  }
  FUN_000106c0(0,DAT_00009798 /* "unix_write" */,DAT_0000979c /* "callback.c" */,DAT_000097a0);
  return -1;
}


