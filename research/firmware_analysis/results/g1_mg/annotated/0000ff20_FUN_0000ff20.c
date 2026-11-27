/* 0000ff20 FUN_0000ff20 */

int FUN_0000ff20(int param_1,sockaddr *param_2,socklen_t param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  socklen_t local_2c;
  int local_28;
  pollfd local_24;
  
  uVar1 = fcntl(param_1,3,0);
  if (((int)uVar1 < 0) ||
     (((uVar1 & 0x800) == 0 && (iVar2 = fcntl(param_1,4,uVar1 | 0x800), iVar2 < 0)))) {
LAB_00010050:
    piVar3 = __errno_location();
    iVar2 = *piVar3;
  }
  else {
    iVar2 = connect(param_1,param_2,param_3);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      iVar2 = *piVar3;
      if (iVar2 == 0x73) {
        local_24.events._0_1_ = 5;
        local_24.events._1_1_ = 0;
        local_24.fd = param_1;
        do {
          iVar2 = poll(&local_24,1,param_4 * 1000);
          if (-1 < iVar2) {
            if (iVar2 == 0) {
              return 0x6e;
            }
            if (((byte)local_24.revents & 9) == 0) goto LAB_0000ff88;
            local_2c = 4;
            iVar2 = getsockopt(param_1,1,4,&local_28,&local_2c);
            if (-1 < iVar2) {
              return local_28;
            }
            goto LAB_00010050;
          }
          piVar3 = __errno_location();
          iVar2 = *piVar3;
        } while (iVar2 == 4);
      }
    }
    else {
LAB_0000ff88:
      if ((uVar1 & 0x800) == 0) {
        fcntl(param_1,4,uVar1);
      }
      iVar2 = 0;
    }
  }
  return iVar2;
}


