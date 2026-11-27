/* 0000edd0 FUN_0000edd0 */

undefined4 FUN_0000edd0(int param_1,sa_family_t *param_2,size_t *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  size_t sVar6;
  undefined8 uVar7;
  sockaddr local_9c [8];
  socklen_t local_1c;
  
  local_1c = 0x80;
  iVar1 = getsockname(param_1,local_9c,&local_1c);
  if (-1 < iVar1) {
    if (local_9c[0].sa_family != 2) {
      return 0xffffffff;
    }
    if (local_9c[0].sa_data._2_4_ == 0) {
      pcVar2 = getenv(DAT_0000efd4 /* "USE_INTERFACE" */);
      if (pcVar2 == (char *)0x0) {
        iVar1 = FUN_0000f59c(param_2,*param_3);
        if (iVar1 == 0) {
          memset(param_2,0,*param_3);
          *param_2 = local_9c[0].sa_family;
        }
        uVar7 = FUN_0000e660(param_1,param_2);
        iVar1 = (int)uVar7;
        if (iVar1 != 0) {
          sVar6 = *param_3;
          uVar5 = *(undefined4 *)(iVar1 + 0x1c);
          uVar3 = FUN_0000f324(uVar5,(int)((ulonglong)uVar7 >> 0x20));
          iVar4 = FUN_0000f5e4(param_2,sVar6,uVar5,uVar3);
          if (-1 < iVar4) {
            FUN_0000e20c(iVar1);
            return 0;
          }
          FUN_0000e20c(iVar1);
        }
      }
      else {
        iVar1 = FUN_0000ecd0(pcVar2,param_2,param_3);
        if (-1 < iVar1) {
          iVar1 = FUN_0000f34c(local_9c);
          if (iVar1 < 1) {
            uVar3 = FUN_0000f324(local_9c);
            uVar3 = FUN_0000f3d4(local_9c,uVar3);
            FUN_0000cffc(0,DAT_0000efc4 /* "getsockifaddr" */,DAT_0000efc8 /* "net.c" */,DAT_0000efe8,DAT_0000efe4 /* "cannot get sockport: %s" */,uVar3);
          }
          else {
            FUN_0000cffc(0,DAT_0000efc4 /* "getsockifaddr" */,DAT_0000efc8 /* "net.c" */,DAT_0000efe0,DAT_0000efdc /* "port=%d" */,iVar1);
            FUN_0000f370(param_2,iVar1);
          }
          return 0;
        }
      }
    }
    else {
      iVar1 = FUN_0000f5e4(param_2,*param_3,local_9c,0x10);
      if (-1 < iVar1) {
        return 0;
      }
    }
  }
  FUN_0000d110(0);
  return 0xffffffff;
}


