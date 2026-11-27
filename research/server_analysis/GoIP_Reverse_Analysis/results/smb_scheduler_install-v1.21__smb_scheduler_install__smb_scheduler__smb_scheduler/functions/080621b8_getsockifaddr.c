/* FUNCTION getsockifaddr @ 080621b8 */

undefined4 getsockifaddr(int param_1,sa_family_t *param_2,size_t *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_9c;
  socklen_t local_90;
  sockaddr local_8c [8];
  
  local_90 = 0x80;
  iVar1 = getsockname(param_1,local_8c,&local_90);
  if (iVar1 < 0) {
    logfail(0,"getsockifaddr","net.c",0x45e);
    local_9c = 0xffffffff;
  }
  else if (local_8c[0].sa_family == 2) {
    if (local_8c[0].sa_data._2_4_ == 0) {
      pcVar2 = getenv("USE_INTERFACE");
      if (pcVar2 == (char *)0x0) {
        iVar1 = is_valid_addr(param_2,*param_3);
        if (iVar1 == 0) {
          bzero(param_2,*param_3);
          *param_2 = local_8c[0].sa_family;
        }
        iVar1 = ifi_select(param_1,param_2);
        if (iVar1 == 0) {
          logfail(0,"getsockifaddr","net.c",0x489);
          return 0xffffffff;
        }
        uVar3 = socklen(*(undefined4 *)(iVar1 + 0x1c));
        iVar4 = sockncpy(param_2,*param_3,*(undefined4 *)(iVar1 + 0x1c),uVar3);
        if (iVar4 < 0) {
          free_ifi_info(iVar1);
          logfail(0,"getsockifaddr","net.c",0x48f);
          return 0xffffffff;
        }
        free_ifi_info(iVar1);
      }
      else {
        iVar1 = getifaddr(pcVar2,param_2,param_3);
        if (iVar1 < 0) {
          logfail(0,"getsockifaddr","net.c",0x474);
          return 0xffffffff;
        }
        iVar1 = getsockport(local_8c);
        if (iVar1 < 1) {
          uVar3 = socklen(local_8c);
          uVar3 = sock_ntop_host(local_8c,uVar3);
          dlog(0,"getsockifaddr","net.c",0x47d,"cannot get sockport: %s",uVar3);
        }
        else {
          dlog(0,"getsockifaddr","net.c",0x479,"port=%d",iVar1);
          setsockport(param_2,iVar1);
        }
      }
      local_9c = 0;
    }
    else {
      iVar1 = sockncpy(param_2,*param_3,local_8c,0x10);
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



