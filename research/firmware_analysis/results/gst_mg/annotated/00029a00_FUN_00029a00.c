/* 00029a00 FUN_00029a00 */

undefined4 FUN_00029a00(int param_1,sa_family_t *param_2,size_t *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  size_t sVar5;
  undefined4 uVar6;
  sockaddr local_9c [8];
  socklen_t local_1c;
  
  local_1c = 0x80;
  iVar1 = getsockname(param_1,local_9c,&local_1c);
  if ((-1 < iVar1) && (local_9c[0].sa_family == 2)) {
    if (local_9c[0].sa_data._2_4_ != 0) {
      iVar1 = FUN_0002a240(param_2,*param_3,local_9c,0x10);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
      return 0;
    }
    pcVar2 = getenv(DAT_00029b50 /* "USE_INTERFACE" */);
    if (pcVar2 == (char *)0x0) {
      iVar1 = FUN_0002a484(param_2,*param_3);
      if (iVar1 == 0) {
        memset(param_2,0,*param_3);
        *param_2 = local_9c[0].sa_family;
      }
      iVar1 = FUN_000293dc(param_1,param_2);
      if (iVar1 != 0) {
        uVar6 = *(undefined4 *)(iVar1 + 0x1c);
        sVar5 = *param_3;
        uVar3 = FUN_0002a190(uVar6);
        iVar4 = FUN_0002a240(param_2,sVar5,uVar6,uVar3);
        if (-1 < iVar4) {
          FUN_0002903c(iVar1);
          return 0;
        }
        FUN_0002903c(iVar1);
        return 0xffffffff;
      }
    }
    else {
      iVar1 = FUN_0002995c(pcVar2,param_2,param_3);
      if (-1 < iVar1) {
        iVar1 = FUN_0002a1b8(local_9c);
        if (iVar1 < 1) {
          return 0;
        }
        FUN_0002a1dc(param_2);
        return 0;
      }
    }
  }
  return 0xffffffff;
}


