/* FUNCTION getsockifaddr @ 080593fe */

undefined4 getsockifaddr(int param_1,sa_family_t *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  sa_family_t *psVar3;
  undefined4 local_9c;
  socklen_t local_98;
  sockaddr local_94 [8];
  char *local_14;
  int local_10;
  int local_c;
  
  local_98 = 0x80;
  iVar1 = getsockname(param_1,local_94,&local_98);
  if (iVar1 < 0) {
    logfail(0,"getsockifaddr","net.c",0x45e);
    local_9c = 0xffffffff;
  }
  else if (local_94[0].sa_family == 2) {
    if (local_94[0].sa_data._2_4_ == 0) {
      local_14 = getenv("USE_INTERFACE");
      if (local_14 == (char *)0x0) {
        iVar1 = is_valid_addr(param_2,*param_3);
        if (iVar1 == 0) {
          psVar3 = param_2;
          for (iVar1 = *param_3; iVar1 != 0; iVar1 = iVar1 + -1) {
            *(undefined1 *)psVar3 = 0;
            psVar3 = (sa_family_t *)((int)psVar3 + 1);
          }
          *param_2 = local_94[0].sa_family;
        }
        local_c = ifi_select(param_1,param_2);
        if (local_c == 0) {
          logfail(0,"getsockifaddr","net.c",0x489);
          return 0xffffffff;
        }
        uVar2 = socklen(*(undefined4 *)(local_c + 0x1c));
        iVar1 = sockncpy(param_2,*param_3,*(undefined4 *)(local_c + 0x1c),uVar2);
        if (iVar1 < 0) {
          free_ifi_info(local_c);
          logfail(0,"getsockifaddr","net.c",0x48f);
          return 0xffffffff;
        }
        free_ifi_info(local_c);
      }
      else {
        iVar1 = getifaddr(local_14,param_2,param_3);
        if (iVar1 < 0) {
          logfail(0,"getsockifaddr","net.c",0x474);
          return 0xffffffff;
        }
        local_10 = getsockport(local_94);
        if (local_10 < 1) {
          uVar2 = socklen(local_94);
          uVar2 = sock_ntop_host(local_94,uVar2);
          dlog(0,"getsockifaddr","net.c",0x47d,"cannot get sockport: %s",uVar2);
        }
        else {
          dlog(0,"getsockifaddr","net.c",0x479,"port=%d",local_10);
          setsockport(param_2,local_10);
        }
      }
      local_9c = 0;
    }
    else {
      iVar1 = sockncpy(param_2,*param_3,local_94,0x10);
      if (iVar1 < 0) {
        logfail(0,"getsockifaddr","net.c",0x466);
        local_9c = 0xffffffff;
      }
      else {
        local_9c = 0;
      }
    }
  }
  else {
    local_9c = 0xffffffff;
  }
  return local_9c;
}



