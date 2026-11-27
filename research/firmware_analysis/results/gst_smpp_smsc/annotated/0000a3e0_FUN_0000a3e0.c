/* 0000a3e0 FUN_0000a3e0 */

undefined4 FUN_0000a3e0(int param_1,in_addr_t param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  FILE *__stream;
  undefined4 local_20;
  in_addr local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_20 = param_1;
  local_1c.s_addr = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  pcVar1 = (char *)FUN_0000fdbc(DAT_0000a4dc /* "SMPP_PORT" */);
  iVar2 = DAT_0000a4e0;
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
  }
  memset(&local_20,0,0x10);
  local_20._2_2_ = (ushort)(iVar2 << 8) | (ushort)(byte)((uint)iVar2 >> 8);
  local_20._0_2_ = 2;
  iVar2 = FUN_0000d4d8(0xffffffff,&local_20,0x10);
  if (iVar2 < 0) {
    __stream = (FILE *)*DAT_0000a4e4;
    pcVar1 = inet_ntoa(local_1c);
    fprintf(__stream,DAT_0000a4e8 /* "cannot bind address: %s:%d: %m\n" */,pcVar1,(local_20._2_2_ & 0xff) << 8 | (uint)(local_20._2_2_ >> 8))
    ;
  }
  else {
    iVar3 = listen(iVar2,5);
    if (-1 < iVar3) {
      *(int *)(param_1 + 0xfcc) = iVar2;
      FUN_0000c164(iVar2,1,param_1,DAT_0000a4f0);
      return 0;
    }
    fprintf((FILE *)*DAT_0000a4e4,DAT_0000a4ec /* "cannot listen: %m\n" */);
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


