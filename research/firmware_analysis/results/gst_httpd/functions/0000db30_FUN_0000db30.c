/* 0000db30 FUN_0000db30 */

undefined4 FUN_0000db30(int param_1,timeval *param_2)

{
  uint uVar1;
  int iVar2;
  char *__src;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_a8;
  fd_set local_a4;
  undefined1 auStack_24 [16];
  socklen_t local_14;
  
  puVar4 = &uStack_a8;
  do {
    puVar4 = puVar4 + 1;
    *puVar4 = 0;
  } while (puVar4 != local_a4.fds_bits + 0x1f);
  uVar1 = *(uint *)(param_1 + 4) >> 5;
  local_a4.fds_bits[uVar1] = local_a4.fds_bits[uVar1] | 1 << (*(uint *)(param_1 + 4) & 0x1f);
  while( true ) {
    iVar2 = select(*(int *)(param_1 + 4) + 1,&local_a4,(fd_set *)0x0,(fd_set *)0x0,param_2);
    if (iVar2 < 0) {
      return 0xffffffff;
    }
    if (param_2 != (timeval *)0x0 && iVar2 == 0) break;
    if ((iVar2 != 0) || (iVar2 != 0)) {
      memset((sockaddr *)auStack_24,0,0x10);
      local_14 = 0x10;
      iVar2 = accept(*(int *)(param_1 + 4),(sockaddr *)auStack_24,&local_14);
      *(int *)(param_1 + 8) = iVar2;
      __src = inet_ntoa((in_addr)auStack_24._4_4_);
      if (__src == (char *)0x0) {
        *(undefined1 *)(param_1 + 0x14) = 0;
      }
      else {
        strncpy((char *)(param_1 + 0x14),__src,0x11);
      }
      iVar2 = DAT_0000dc7c;
      *(undefined4 *)(param_1 + 0xc) = 0;
      *(undefined4 *)(param_1 + iVar2) = 0;
      if ((*(int *)(param_1 + DAT_0000dc80) == 0) || (iVar2 = FUN_0000e9a8(param_1), iVar2 != 2)) {
        uVar3 = 1;
      }
      else {
        FUN_0000dac8(param_1);
        uVar3 = 0xfffffffe;
      }
      return uVar3;
    }
  }
  return 0;
}


