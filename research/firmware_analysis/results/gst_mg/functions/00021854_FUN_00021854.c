/* 00021854 FUN_00021854 */

undefined4 FUN_00021854(int param_1)

{
  ushort uVar1;
  int iVar2;
  ssize_t sVar3;
  undefined1 auStack_bdc [2048];
  undefined1 auStack_3dc [32];
  uint local_3bc;
  sockaddr sStack_24;
  socklen_t local_14;
  ushort auStack_10 [2];
  
  memset(auStack_bdc,0,0x800);
  local_14 = 0x10;
  sVar3 = recvfrom(*(int *)(param_1 + 0x458),auStack_bdc,0x800,0,&sStack_24,&local_14);
  if (-1 < sVar3) {
    FUN_0002a74c(auStack_bdc,sVar3,auStack_3dc,0);
    if (*(ushort *)((int)auStack_10 + DAT_00021938) == DAT_0002193c) {
      uVar1 = *(ushort *)((int)auStack_10 + DAT_00021940);
      *(uint *)(param_1 + 0x478) =
           (local_3bc ^ (local_3bc >> 0x10 | local_3bc << 0x10)) >> 8 & 0xffff00ff ^
           (local_3bc >> 8 | local_3bc << 0x18);
      iVar2 = DAT_00021944;
      *(ushort *)(param_1 + DAT_00021944) = uVar1 << 8 | uVar1 >> 8;
      *(undefined2 *)(param_1 + iVar2 + -2) = 2;
    }
  }
  return 0;
}


