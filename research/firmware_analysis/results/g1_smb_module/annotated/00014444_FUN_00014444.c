/* 00014444 FUN_00014444 */

undefined4 FUN_00014444(int param_1,undefined1 *param_2,size_t *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  socklen_t local_a0;
  sockaddr local_9c [8];
  
  local_a0 = 0x80;
  iVar1 = getsockname(param_1,local_9c,&local_a0);
  if (-1 < iVar1) {
    if ((local_9c[0]._0_4_ & 0xffff) != 2) {
      return 0xffffffff;
    }
    if (local_9c[0].sa_data._2_4_ == 0) {
      pcVar2 = getenv(DAT_0001464c /* "USE_INTERFACE" */);
      if (pcVar2 == (char *)0x0) {
        iVar1 = FUN_000151a4(param_2,*param_3);
        if (iVar1 == 0) {
          local_9c[0].sa_family = local_9c[0]._1_2_;
          memset(param_2,0,*param_3);
          param_2[1] = (char)(local_9c[0].sa_family >> 8);
          *param_2 = (char)local_9c[0].sa_family;
        }
        uVar5 = FUN_00013c60(param_1,param_2);
        iVar1 = (int)uVar5;
        if (iVar1 != 0) {
          uVar3 = FUN_00014e10(*(undefined4 *)(iVar1 + 0x1c),(int)((ulonglong)uVar5 >> 0x20));
          iVar4 = FUN_00014f20(param_2,*param_3,*(undefined4 *)(iVar1 + 0x1c),uVar3);
          if (-1 < iVar4) {
            FUN_000138f4(iVar1);
            return 0;
          }
          FUN_000138f4(iVar1);
        }
      }
      else {
        uVar5 = FUN_0001433c(pcVar2,param_2,param_3);
        if (-1 < (int)uVar5) {
          iVar1 = FUN_00014e38(local_9c,(int)((ulonglong)uVar5 >> 0x20));
          if (0 < iVar1) {
            FUN_000116e0(0,DAT_0001463c /* "getsockifaddr" */,DAT_00014640 /* "net.c" */,DAT_00014658,DAT_00014654 /* "port=%d" */,iVar1);
            FUN_00014e60(param_2,iVar1);
            return 0;
          }
          uVar3 = FUN_00014e10(local_9c);
          uVar3 = FUN_00014f84(local_9c,uVar3);
          FUN_000116e0(0,DAT_0001463c /* "getsockifaddr" */,DAT_00014640 /* "net.c" */,DAT_00014660,DAT_0001465c /* "cannot get sockport: %s" */,uVar3);
          return 0;
        }
      }
    }
    else {
      iVar1 = FUN_00014f20(param_2,*param_3,local_9c,0x10);
      if (-1 < iVar1) {
        return 0;
      }
    }
  }
  FUN_0001189c(0);
  return 0xffffffff;
}


