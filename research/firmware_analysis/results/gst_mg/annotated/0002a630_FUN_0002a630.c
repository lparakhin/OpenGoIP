/* 0002a630 FUN_0002a630 */

undefined4 FUN_0002a630(undefined1 *param_1,int param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint local_18;
  ushort local_12;
  
  if (param_2 == 8) {
    *param_3 = *param_1;
    uVar2 = (uint)(byte)param_1[1];
    param_3[1] = param_1[1];
    if (uVar2 == 1) {
      memcpy(&local_12,param_1 + 2,2);
      *(ushort *)(param_3 + 4) = local_12 << 8 | local_12 >> 8;
      memcpy(&local_18,param_1 + 4,4);
      *(uint *)(param_3 + 8) =
           (local_18 ^ (local_18 >> 0x10 | local_18 << 0x10)) >> 8 & 0xffff00ff ^
           (local_18 >> 8 | local_18 << 0x18);
      uVar1 = 1;
    }
    else if (uVar2 == 2) {
      puts(DAT_0002a6fc /* "ipv6 not supported" */);
      uVar1 = 0;
    }
    else {
      printf(DAT_0002a6f4 /* "bad address family: %x\n" */,uVar2);
      uVar1 = 0;
    }
  }
  else {
    puts(DAT_0002a6f8 /* "hdrlen wrong for Address" */);
    uVar1 = 0;
  }
  return uVar1;
}


