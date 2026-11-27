/* FUNCTION findsaddr @ 08051241 */

char * findsaddr(sockaddr_in *to)

{
  u_int32_t uVar1;
  FILE *__stream;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  FILE *pFVar6;
  int n;
  uint local_238;
  u_int32_t gw;
  char local_22c [256];
  char local_12c [256];
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  u_int32_t tgw;
  u_int32_t tmask;
  u_int32_t dest;
  
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: FILE * f@[???]
                       Unresolved local var: u_int32_t mask@[???]
                       Unresolved local var: char[256] buf@[???]
                       Unresolved local var: char[256] tdevice@[???] */
  pcVar5 = route;
  __stream = fopen(route,"r");
  if (__stream == (FILE *)0x0) {
    pcVar4 = "open %s: %m\n";
    iVar3 = 0x2fe;
    uVar2 = 0;
    pFVar6 = __stream;
  }
  else {
    findsaddr::device[0] = '\0';
    n = 0;
    local_238 = 0;
    gw = 0xffffffff;
    uVar2 = extraout_ECX;
    while( true ) {
      pcVar5 = (char *)0x100;
      pFVar6 = __stream;
      pcVar4 = fgets(local_12c,0x100,__stream);
      if (pcVar4 == (char *)0x0) break;
                    /* Unresolved local var: int flags@[???]
                       Unresolved local var: int ref@[???]
                       Unresolved local var: int use@[???]
                       Unresolved local var: int metric@[???] */
      n = n + 1;
      if ((n != 1) || (iVar3 = strncmp(local_12c,"Iface",5), uVar2 = extraout_ECX_00, iVar3 != 0)) {
        iVar3 = sscanf(local_12c,"%s %x %x %d %d %d %d %x",local_22c,&dest,&tgw,&local_20,&local_24,
                       &local_28,&local_2c,&tmask);
        uVar1 = tmask;
        uVar2 = extraout_ECX_01;
        if (((iVar3 == 8) && ((tmask & (to->sin_addr).s_addr) == dest)) &&
           (((local_238 < tmask || (local_238 == 0)) && (tgw < gw)))) {
          strcpy(findsaddr::device,local_22c);
          local_238 = uVar1;
          gw = tgw;
          uVar2 = extraout_ECX_02;
        }
      }
    }
    fclose(__stream);
    if (findsaddr::device[0] != '\0') {
      return findsaddr::device;
    }
    pcVar4 = "no matching route!";
    iVar3 = 0x31b;
  }
  dlog(0,"findsaddr","net.c",iVar3,pcVar4,pcVar5,pFVar6,uVar2);
  return (char *)0x0;
}



