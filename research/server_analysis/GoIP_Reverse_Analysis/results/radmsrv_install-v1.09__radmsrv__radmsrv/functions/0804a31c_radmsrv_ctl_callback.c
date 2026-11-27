/* FUNCTION radmsrv_ctl_callback @ 0804a31c */

void radmsrv_ctl_callback(radmsrv *srv,uint32_t events,int fd)

{
  char cVar1;
  ssize_t sVar2;
  int *piVar3;
  char *pcVar4;
  ushort **ppuVar5;
  undefined4 extraout_ECX;
  uint uVar6;
  undefined4 extraout_EDX;
  char *pcVar7;
  int iVar8;
  char acStack_1016 [9];
  char local_100d [4089];
  uint32_t local_14;
  
                    /* Unresolved local var: char[4096] buf@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: int res@[???] */
  pcVar4 = acStack_1016 + 2;
  fputs("radmsrv_ctl_callback():\n",stderr);
  sVar2 = read(fd,pcVar4,0x1000);
  if (sVar2 < 0) {
    fprintf(stderr,"pipe read error: %m\n",extraout_EDX,extraout_EDX);
    piVar3 = __errno_location();
    if (*piVar3 == 0x18) {
      iVar8 = 1;
    }
    else {
      if (errlog != 0) {
        mytime = time((time_t *)0x0);
        pcVar4 = ctime(&mytime);
        dprint(0,"%s",pcVar4);
        dlog(0,"radmsrv_ctl_callback","main.c",0x240,"pipe read error: %m");
      }
      iVar8 = -1;
    }
                    /* WARNING: Subroutine does not return */
    exit(iVar8);
  }
  if (acStack_1016[2] == 'D') {
                    /* Unresolved local var: char * id@[???]
                       Unresolved local var: char type@[???] */
    puts(pcVar4);
    pcVar4[sVar2] = '\0';
    pcVar4 = acStack_1016 + sVar2 + 1;
    ppuVar5 = __ctype_b_loc();
    while ((*(byte *)((int)*ppuVar5 + *pcVar4 * 2 + 1) & 0x20) != 0) {
      *pcVar4 = '\0';
      pcVar4 = pcVar4 + -1;
    }
    fprintf(stderr,"del type:%c client: %s\n",acStack_1016[3],acStack_1016 + 4);
    if (acStack_1016[3] == '1') {
      iVar8 = 1;
    }
    else {
      if (acStack_1016[3] != '3') {
        return;
      }
      iVar8 = 3;
    }
    radmsrv_del(srv,acStack_1016 + 4,iVar8);
  }
  else {
    iVar8 = strncmp(pcVar4,"IP",2);
    if (iVar8 == 0) {
                    /* Unresolved local var: uint32_t ip@[???] */
      sscanf(acStack_1016 + 4,"%u",&local_14,0);
      add_ip(local_14);
      del_black_ip(local_14);
    }
    else {
      iVar8 = strncmp(pcVar4,"BLACKIP",7);
      if (iVar8 == 0) {
                    /* Unresolved local var: uint32_t ip@[???] */
        sscanf(local_100d,"%u",&local_14,extraout_ECX);
        add_black_ip(local_14);
      }
      else if (acStack_1016[2] == 'W') {
        uVar6 = 0xffffffff;
        pcVar7 = pcVar4;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        pcVar4[~uVar6 - 2] = '\0';
        memset(white_list_ip,0,0x100);
        strncpy(white_list_ip,acStack_1016 + 3,0x100);
        fprintf(stderr,"white_list_ip:%s\n",white_list_ip);
      }
    }
  }
  return;
}



