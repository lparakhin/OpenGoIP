/* 0000df2c FUN_0000df2c */

undefined4 FUN_0000df2c(int param_1,timeval *param_2)

{
  int iVar1;
  char *__src;
  undefined4 uVar2;
  uint uVar3;
  socklen_t local_a4;
  undefined1 auStack_a0 [16];
  fd_set local_90;
  
  uVar3 = 0;
  do {
    local_90.fds_bits[uVar3] = 0;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x20);
  uVar3 = *(uint *)(param_1 + 4) >> 5;
  local_90.fds_bits[uVar3] = local_90.fds_bits[uVar3] | 1 << (*(uint *)(param_1 + 4) & 0x1f);
  while( true ) {
    iVar1 = select(*(int *)(param_1 + 4) + 1,&local_90,(fd_set *)0x0,(fd_set *)0x0,param_2);
    if (iVar1 < 0) {
      return 0xffffffff;
    }
    if (param_2 != (timeval *)0x0 && iVar1 == 0) break;
    if ((0 < iVar1) || (iVar1 != 0)) {
      memset((sockaddr *)auStack_a0,0,0x10);
      local_a4 = 0x10;
      iVar1 = accept(*(int *)(param_1 + 4),(sockaddr *)auStack_a0,&local_a4);
      *(int *)(param_1 + 8) = iVar1;
      __src = inet_ntoa((in_addr)auStack_a0._4_4_);
      if (__src == (char *)0x0) {
        *(undefined1 *)(param_1 + 0x14) = 0;
      }
      else {
        strncpy((char *)(param_1 + 0x14),__src,0x11);
      }
      iVar1 = *(int *)(param_1 + DAT_0000e06c);
      *(undefined4 *)(param_1 + DAT_0000e070) = 0;
      *(undefined4 *)(param_1 + 0xc) = 0;
      if ((iVar1 == 0) || (iVar1 = FUN_0000f424(param_1), iVar1 != 2)) {
        uVar2 = 1;
      }
      else {
        FUN_0000e57c(param_1);
        uVar2 = 0xfffffffe;
      }
      return uVar2;
    }
  }
  return 0;
}


