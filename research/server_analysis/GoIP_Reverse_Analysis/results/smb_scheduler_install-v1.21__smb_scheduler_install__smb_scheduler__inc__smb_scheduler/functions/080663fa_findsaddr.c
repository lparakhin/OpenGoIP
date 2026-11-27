/* FUNCTION findsaddr @ 080663fa */

undefined1 * findsaddr(int param_1)

{
  char *pcVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  bool bVar6;
  undefined1 *local_230;
  char local_22c [256];
  byte local_12c [256];
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  int local_1c;
  FILE *local_18;
  uint local_14;
  uint local_10;
  
  local_10 = 0xffffffff;
  local_18 = fopen(route,"r");
  if (local_18 == (FILE *)0x0) {
    dlog(0,"findsaddr","net.c",799,"open %s: %m\n",route);
    local_230 = (undefined1 *)0x0;
  }
  else {
    local_1c = 0;
    local_14 = 0;
    device_4852 = '\0';
LAB_080665a1:
    pcVar1 = fgets((char *)local_12c,0x100,local_18);
    if (pcVar1 != (char *)0x0) {
      local_1c = local_1c + 1;
      if (local_1c == 1) goto code_r0x08066492;
      goto LAB_080664de;
    }
    fclose(local_18);
    if (device_4852 == '\0') {
      dlog(0,"findsaddr","net.c",0x33a,"no matching route!");
      local_230 = (undefined1 *)0x0;
    }
    else {
      local_230 = &device_4852;
    }
  }
  return local_230;
code_r0x08066492:
  iVar2 = 5;
  bVar6 = true;
  bVar5 = false;
  pbVar3 = local_12c;
  pbVar4 = (byte *)"Iface";
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pbVar3 < *pbVar4;
    bVar6 = *pbVar3 == *pbVar4;
    pbVar3 = pbVar3 + 1;
    pbVar4 = pbVar4 + 1;
  } while (bVar6);
  if ((!bVar5 && !bVar6) != bVar5) {
LAB_080664de:
    local_20 = sscanf((char *)local_12c,"%s %x %x %*s %*s %*s %*s %x",local_22c,&local_24,&local_2c,
                      &local_28);
    if (local_20 != 4) {
      dlog(0,"findsaddr","net.c",0x32d,"junk in buffer");
      return (undefined1 *)0x0;
    }
    if (((*(uint *)(param_1 + 4) & local_28) == local_24) &&
       (((local_14 < local_28 || (local_14 == 0)) && (local_2c < local_10)))) {
      local_14 = local_28;
      strcpy(&device_4852,local_22c);
      local_10 = local_2c;
    }
  }
  goto LAB_080665a1;
}



