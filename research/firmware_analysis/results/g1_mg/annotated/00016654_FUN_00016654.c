/* 00016654 FUN_00016654 */

undefined4 FUN_00016654(int param_1)

{
  ssize_t sVar1;
  socklen_t local_bdc;
  undefined1 auStack_bd8 [2048];
  sockaddr sStack_3d8;
  uint local_3c8 [8];
  uint local_3a8;
  
  memset(auStack_bd8,0,0x800);
  local_bdc = 0x10;
  sVar1 = recvfrom(*(int *)(param_1 + 0x460),auStack_bd8,0x800,0,&sStack_3d8,&local_bdc);
  if ((-1 < sVar1) && (FUN_0001db1c(auStack_bd8,sVar1,local_3c8), (local_3c8[0] & 0xffff) == 0x101))
  {
    *(undefined1 *)(param_1 + 0x47d) = 0;
    *(undefined1 *)(param_1 + 0x47c) = 2;
    *(uint *)(param_1 + 0x480) =
         (local_3a8 & 0xff0000) >> 8 | local_3a8 >> 0x18 | (local_3a8 & 0xff00) << 8 |
         local_3a8 << 0x18;
    *(char *)(param_1 + 0x47f) = (char)(undefined2)local_3c8[7];
    *(char *)(param_1 + 0x47e) = (char)((ushort)(undefined2)local_3c8[7] >> 8);
  }
  return 0;
}


