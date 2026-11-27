/* 00053f98 FUN_00053f98 */

undefined4 FUN_00053f98(int param_1,sa_family_t *param_2,size_t *param_3)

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
      pcVar2 = getenv(DAT_0005419c /* "USE_INTERFACE" */);
      if (pcVar2 == (char *)0x0) {
        iVar1 = FUN_00054764(param_2,*param_3);
        if (iVar1 == 0) {
          memset(param_2,0,*param_3);
          *param_2 = local_9c[0].sa_family;
        }
        uVar7 = FUN_0005382c(param_1,param_2);
        iVar1 = (int)uVar7;
        if (iVar1 != 0) {
          sVar6 = *param_3;
          uVar5 = *(undefined4 *)(iVar1 + 0x1c);
          uVar3 = FUN_000544ec(uVar5,(int)((ulonglong)uVar7 >> 0x20));
          iVar4 = FUN_000547ac(param_2,sVar6,uVar5,uVar3);
          if (-1 < iVar4) {
            FUN_000533e0(iVar1);
            return 0;
          }
          FUN_000533e0(iVar1);
        }
      }
      else {
        iVar1 = FUN_00053e9c(pcVar2,param_2,param_3);
        if (-1 < iVar1) {
          iVar1 = FUN_00054514(local_9c);
          if (iVar1 < 1) {
            uVar3 = FUN_000544ec(local_9c);
            uVar3 = FUN_0005459c(local_9c,uVar3);
            FUN_000520dc(0,DAT_0005418c /* "getsockifaddr" */,DAT_00054190 /* "net.c" */,DAT_000541b0,DAT_000541ac /* "cannot get sockport: %s" */,uVar3);
          }
          else {
            FUN_000520dc(0,DAT_0005418c /* "getsockifaddr" */,DAT_00054190 /* "net.c" */,DAT_000541a8,DAT_000541a4 /* "port=%d" */,iVar1);
            FUN_00054538(param_2,iVar1);
          }
          return 0;
        }
      }
    }
    else {
      iVar1 = FUN_000547ac(param_2,*param_3,local_9c,0x10);
      if (-1 < iVar1) {
        return 0;
      }
    }
  }
  FUN_0005229c(0);
  return 0xffffffff;
}


