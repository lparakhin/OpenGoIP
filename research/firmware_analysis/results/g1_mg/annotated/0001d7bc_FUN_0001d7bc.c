/* 0001d7bc FUN_0001d7bc */

undefined4 FUN_0001d7bc(undefined1 *param_1,int param_2,undefined1 *param_3)

{
  char *__s;
  uint uVar1;
  uint local_18;
  undefined4 local_14;
  
  __s = DAT_0001d890 /* "hdrlen wrong for Address" */;
  if (param_2 == 8) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    uVar1 = (uint)(byte)param_3[1];
    if (uVar1 == 1) {
      memcpy((void *)((int)&local_14 + 2),param_1 + 2,2);
      param_3[5] = (char)((local_14 & 0xffff0000) >> 0x10);
      param_3[4] = (char)((local_14 & 0xffff0000) >> 0x18);
      memcpy(&local_18,param_1 + 4,4);
      *(uint *)(param_3 + 8) =
           (local_18 & 0xff0000) >> 8 | local_18 >> 0x18 | (local_18 & 0xff00) << 8 |
           local_18 << 0x18;
      return 1;
    }
    __s = DAT_0001d894 /* "ipv6 not supported" */;
    if (uVar1 != 2) {
      printf(DAT_0001d898 /* "bad address family: %x\n" */,uVar1);
      return 0;
    }
  }
  puts(__s);
  return 0;
}


