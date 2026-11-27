/* 0001cc10 FUN_0001cc10 */

undefined4 FUN_0001cc10(int param_1,undefined1 *param_2,size_t *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  socklen_t local_98;
  sockaddr local_94 [8];
  
  local_98 = 0x80;
  iVar1 = getsockname(param_1,local_94,&local_98);
  if ((-1 < iVar1) && ((local_94[0]._0_4_ & 0xffff) == 2)) {
    if (local_94[0].sa_data._2_4_ != 0) {
      iVar1 = FUN_0001d47c(param_2,*param_3,local_94,0x10);
      if (-1 < iVar1) {
        return 0;
      }
      return 0xffffffff;
    }
    pcVar2 = getenv(DAT_0001cd60 /* "USE_INTERFACE" */);
    if (pcVar2 == (char *)0x0) {
      iVar1 = FUN_0001d708(param_2,*param_3);
      if (iVar1 == 0) {
        local_94[0].sa_family = local_94[0]._1_2_;
        memset(param_2,0,*param_3);
        param_2[1] = (char)(local_94[0].sa_family >> 8);
        *param_2 = (char)local_94[0].sa_family;
      }
      iVar1 = FUN_0001c594(param_1,param_2);
      if (iVar1 != 0) {
        uVar3 = FUN_0001d36c(*(undefined4 *)(iVar1 + 0x1c));
        iVar4 = FUN_0001d47c(param_2,*param_3,*(undefined4 *)(iVar1 + 0x1c),uVar3);
        if (-1 < iVar4) {
          FUN_0001c2c0(iVar1);
          return 0;
        }
        FUN_0001c2c0(iVar1);
      }
    }
    else {
      iVar1 = FUN_0001cb68(pcVar2,param_2,param_3);
      if (-1 < iVar1) {
        iVar1 = FUN_0001d394(local_94);
        if (0 < iVar1) {
          FUN_0001d3bc(param_2,iVar1);
        }
        return 0;
      }
    }
  }
  return 0xffffffff;
}


