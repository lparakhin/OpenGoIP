/* 0000f048 FUN_0000f048 */

undefined4 FUN_0000f048(int param_1,undefined1 *param_2,size_t *param_3)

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
      iVar1 = FUN_0000f5cc(param_2,*param_3,local_94,0x10);
      if (-1 < iVar1) {
        return 0;
      }
      return 0xffffffff;
    }
    pcVar2 = getenv(DAT_0000f194 /* "USE_INTERFACE" */);
    if (pcVar2 == (char *)0x0) {
      iVar1 = FUN_0000f850(param_2,*param_3);
      if (iVar1 == 0) {
        local_94[0].sa_family = local_94[0]._1_2_;
        memset(param_2,0,*param_3);
        param_2[1] = (char)(local_94[0].sa_family >> 8);
        *param_2 = (char)local_94[0].sa_family;
      }
      iVar1 = FUN_0000ea38(param_1,param_2);
      if (iVar1 != 0) {
        uVar3 = FUN_0000f4bc(*(undefined4 *)(iVar1 + 0x1c));
        iVar4 = FUN_0000f5cc(param_2,*param_3,*(undefined4 *)(iVar1 + 0x1c),uVar3);
        if (-1 < iVar4) {
          FUN_0000e7b4(iVar1);
          return 0;
        }
        FUN_0000e7b4(iVar1);
      }
    }
    else {
      iVar1 = FUN_0000efa0(pcVar2,param_2,param_3);
      if (-1 < iVar1) {
        iVar1 = FUN_0000f4e4(local_94);
        if (0 < iVar1) {
          FUN_0000f50c(param_2,iVar1);
        }
        return 0;
      }
    }
  }
  return 0xffffffff;
}


