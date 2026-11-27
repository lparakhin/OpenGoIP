/* 0003c740 FUN_0003c740 */

undefined4 FUN_0003c740(undefined4 *param_1,char *param_2,int param_3)

{
  hostent *phVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  phVar1 = gethostbyname(param_2);
  if (phVar1 == (hostent *)0x0) {
    uVar4 = 0xd9;
  }
  else {
    pcVar5 = *phVar1->h_addr_list;
    if (pcVar5 != (char *)0x0) {
      memset(&local_28,0,0x10);
      local_24 = *(undefined4 *)pcVar5;
      local_28 = CONCAT22((ushort)(param_3 << 8) | (ushort)(byte)((uint)param_3 >> 8),2);
      *param_1 = local_28;
      param_1[1] = local_24;
      param_1[2] = uStack_20;
      param_1[3] = uStack_1c;
      iVar2 = socket(2,2,0);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        pcVar5 = strerror(*piVar3);
        FUN_000520dc(0,DAT_0003c83c /* "server_info_init" */,DAT_0003c840 /* "lic.c" */,0xec,DAT_0003c844 /* "socket create error:%s" */,pcVar5);
        return 0xffffffff;
      }
      param_1[6] = iVar2;
      FUN_000508ac(iVar2,1,param_1,DAT_0003c848);
      return 0;
    }
    uVar4 = 0xdf;
  }
  FUN_000521e4(0,DAT_0003c83c /* "server_info_init" */,DAT_0003c840 /* "lic.c" */,uVar4);
  return 0xffffffff;
}


