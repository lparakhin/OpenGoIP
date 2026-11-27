/* FUNCTION get_ifi_info @ 08051423 */

ifi_info * get_ifi_info(int sock,int f_flags)

{
  ushort uVar1;
  int iVar2;
  char *__ptr;
  int *piVar3;
  char *pcVar4;
  ifi_info *__dest;
  sockaddr *psVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar6;
  undefined4 extraout_EDX;
  size_t __size;
  size_t sVar7;
  char *__s;
  ifi_info **local_d8;
  sockaddr local_d0 [8];
  undefined1 local_50 [16];
  ushort local_40 [8];
  undefined1 local_30 [16];
  size_t local_20;
  char *local_1c;
  socklen_t slen;
  ifi_info *local_14;
  
                    /* Unresolved local var: ifi_info * ifi@[???]
                       Unresolved local var: ifi_info * ifihead@[???]
                       Unresolved local var: ifi_info * * ifipnext@[???]
                       Unresolved local var: int family@[???]
                       Unresolved local var: int len@[???]
                       Unresolved local var: int lastlen@[???]
                       Unresolved local var: int flags@[???]
                       Unresolved local var: char * ptr@[???]
                       Unresolved local var: char * buf@[???]
                       Unresolved local var: char[16] lastname@[???]
                       Unresolved local var: char * cptr@[???]
                       Unresolved local var: ifconf ifc@[???]
                       Unresolved local var: ifreq * ifr@[???]
                       Unresolved local var: ifreq ifrcopy@[???]
                       Unresolved local var: sockaddr_in * sinptr@[???]
                       Unresolved local var: sockaddr_storage ss@[???] */
  slen = 0x80;
  iVar2 = getsockname(sock,local_d0,&slen);
  if (-1 < iVar2) {
    __size = 0xc80;
    sVar7 = 0;
    while (__ptr = malloc(__size), __ptr != (char *)0x0) {
      local_20 = __size;
      local_1c = __ptr;
      iVar2 = ioctl(sock,0x8912,&local_20,extraout_ECX);
      if (iVar2 < 0) {
        piVar3 = __errno_location();
        if ((*piVar3 != 0x16) || (sVar7 != 0)) {
          logfail(0,"get_ifi_info","net.c",0x242);
          return (ifi_info *)0x0;
        }
      }
      else {
        if (local_20 == sVar7) {
          local_d8 = &local_14;
          local_14 = (ifi_info *)0x0;
          local_30[0] = 0;
          __s = __ptr;
          do {
            if (__ptr + local_20 <= __s) {
              free(__ptr);
              return local_14;
            }
            iVar2 = ifaddr_match((sockaddr *)local_d0,(sockaddr *)(__s + 0x10));
            if ((iVar2 != 0) &&
               ((pcVar4 = strchr(__s,0x3a), pcVar4 == (char *)0x0 || ((f_flags & 1U) != 0)))) {
              uVar6 = extraout_EDX;
              memcpy(local_30,__s,0x10);
              memcpy(local_50,__s,0x20);
              ioctl(sock,0x8913,local_50,uVar6);
              uVar1 = local_40[0];
              if (((local_40[0] & 1) != 0) && (((local_40[0] & 8) == 0 || ((f_flags & 2U) != 0)))) {
                __dest = calloc(1,0x30);
                if (__dest == (ifi_info *)0x0) {
                  return local_14;
                }
                *local_d8 = __dest;
                local_d8 = &__dest->ifi_next;
                __dest->ifi_flags = uVar1;
                memcpy(__dest,__s,0x10);
                __dest->ifi_name[0xf] = '\0';
                if ((*(short *)(__s + 0x10) == 2) && (__dest->ifi_addr == (sockaddr *)0x0)) {
                  psVar5 = calloc(1,0x10);
                  *(undefined2 *)(__s + 0x12) = local_d0[0].sa_data._0_2_;
                  __dest->ifi_addr = psVar5;
                  memcpy(psVar5,(sockaddr *)(__s + 0x10),0x10);
                  uVar6 = extraout_ECX_00;
                  if (((uVar1 & 2) != 0) && ((f_flags & 4U) != 0)) {
                    ioctl(sock,0x8919,local_50,extraout_ECX_00);
                    psVar5 = calloc(1,0x10);
                    __dest->ifi_brdaddr = psVar5;
                    memcpy(psVar5,local_40,0x10);
                    uVar6 = extraout_ECX_01;
                  }
                  if (((uVar1 & 0x10) != 0) && ((f_flags & 8U) != 0)) {
                    ioctl(sock,0x8917,local_50,uVar6);
                    psVar5 = calloc(1,0x10);
                    __dest->ifi_dstaddr = psVar5;
                    memcpy(psVar5,local_40,0x10);
                    uVar6 = extraout_ECX_02;
                  }
                  if ((f_flags & 0x10U) != 0) {
                    ioctl(sock,0x891b,local_50,uVar6);
                    psVar5 = calloc(1,0x10);
                    __dest->ifi_netmask = psVar5;
                    memcpy(psVar5,local_40,0x10);
                  }
                }
              }
            }
            __s = __s + 0x20;
          } while( true );
        }
        sVar7 = local_20;
      }
      __size = __size + 0x140;
      free(__ptr);
    }
  }
  return (ifi_info *)0x0;
}



