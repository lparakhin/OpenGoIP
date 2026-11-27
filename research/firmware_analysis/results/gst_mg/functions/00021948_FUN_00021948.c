/* 00021948 FUN_00021948 */

undefined4 FUN_00021948(int param_1)

{
  ssize_t sVar1;
  undefined1 auStack_bdc [2048];
  undefined1 auStack_3dc [32];
  uint local_3bc;
  sockaddr sStack_24;
  socklen_t local_14;
  ushort auStack_10 [2];
  
  memset(auStack_bdc,0,0x800);
  local_14 = 0x10;
  sVar1 = recvfrom(*(int *)(param_1 + 0x24),auStack_bdc,0x800,0,&sStack_24,&local_14);
  if (-1 < sVar1) {
    FUN_0002a74c(auStack_bdc,sVar1,auStack_3dc,0);
    if (*(ushort *)((int)auStack_10 + DAT_00021a24) == DAT_00021a28) {
      *(ushort *)(param_1 + 0x42) =
           *(ushort *)((int)auStack_10 + DAT_00021a2c) << 8 |
           *(ushort *)((int)auStack_10 + DAT_00021a2c) >> 8;
      *(uint *)(param_1 + 0x44) =
           (local_3bc ^ (local_3bc >> 0x10 | local_3bc << 0x10)) >> 8 & 0xffff00ff ^
           (local_3bc >> 8 | local_3bc << 0x18);
      *(undefined2 *)(param_1 + 0x40) = 2;
    }
  }
  return 0;
}


