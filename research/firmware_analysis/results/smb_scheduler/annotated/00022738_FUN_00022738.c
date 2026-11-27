/* 00022738 FUN_00022738 */

undefined4 FUN_00022738(int param_1,undefined1 *param_2,size_t *param_3)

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
      pcVar2 = getenv(DAT_00022940 /* "USE_INTERFACE" */);
      if (pcVar2 == (char *)0x0) {
        iVar1 = FUN_000233a0(param_2,*param_3);
        if (iVar1 == 0) {
          local_9c[0].sa_family = local_9c[0]._1_2_;
          memset(param_2,0,*param_3);
          param_2[1] = (char)(local_9c[0].sa_family >> 8);
          *param_2 = (char)local_9c[0].sa_family;
        }
        uVar5 = FUN_00021f54(param_1,param_2);
        iVar1 = (int)uVar5;
        if (iVar1 != 0) {
          uVar3 = FUN_0002300c(*(undefined4 *)(iVar1 + 0x1c),(int)((ulonglong)uVar5 >> 0x20));
          iVar4 = FUN_0002311c(param_2,*param_3,*(undefined4 *)(iVar1 + 0x1c),uVar3);
          if (-1 < iVar4) {
            FUN_00021be8(iVar1);
            return 0;
          }
          FUN_00021be8(iVar1);
        }
      }
      else {
        uVar5 = FUN_00022630(pcVar2,param_2,param_3);
        if (-1 < (int)uVar5) {
          iVar1 = FUN_00023034(local_9c,(int)((ulonglong)uVar5 >> 0x20));
          if (0 < iVar1) {
            FUN_0001f944(0,DAT_00022930 /* "getsockifaddr" */,DAT_00022934 /* "net.c" */,DAT_0002294c,DAT_00022948 /* "port=%d" */,iVar1);
            FUN_0002305c(param_2,iVar1);
            return 0;
          }
          uVar3 = FUN_0002300c(local_9c);
          uVar3 = FUN_00023180(local_9c,uVar3);
          FUN_0001f944(0,DAT_00022930 /* "getsockifaddr" */,DAT_00022934 /* "net.c" */,DAT_00022954,DAT_00022950 /* "cannot get sockport: %s" */,uVar3);
          return 0;
        }
      }
    }
    else {
      iVar1 = FUN_0002311c(param_2,*param_3,local_9c,0x10);
      if (-1 < iVar1) {
        return 0;
      }
    }
  }
  FUN_0001fb00(0);
  return 0xffffffff;
}


