/* 000183e4 findsaddr */

char * findsaddr(int param_1)

{
  char *pcVar1;
  int iVar2;
  char *local_238;
  char acStack_234 [256];
  char acStack_134 [256];
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  FILE *local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_28 = 0xffffffff;
  local_14 = param_1;
  local_20 = fopen((char *)*DAT_00018608,DAT_0001860c);
  if (local_20 == (FILE *)0x0) {
    dlog(0,DAT_00018614 /* findsaddr */,DAT_00018618 /* net.c */,799,DAT_00018610 /* open %s: %m\n */,*DAT_00018608);
    local_238 = (char *)0x0;
  }
  else {
    local_1c = 0;
    local_24 = 0;
    *DAT_0001861c = '\0';
    while (pcVar1 = fgets(acStack_134,0x100,local_20), pcVar1 != (char *)0x0) {
      local_1c = local_1c + 1;
      if ((local_1c != 1) || (iVar2 = strncmp(acStack_134,DAT_00018620 /* Iface */,5), iVar2 != 0)) {
        local_18 = sscanf(acStack_134,DAT_00018624 /* %s %x %x %*s %*s %*s %*s %x */,acStack_234,&local_2c,&local_34,&local_30);
        if (local_18 != 4) {
          dlog(0,DAT_00018614 /* findsaddr */,DAT_00018618 /* net.c */,0x32d,DAT_00018628 /* junk in buffer */);
          return (char *)0x0;
        }
        if (((*(uint *)(local_14 + 4) & local_30) == local_2c) &&
           (((local_24 < local_30 || (local_24 == 0)) && (local_34 < local_28)))) {
          local_24 = local_30;
          strcpy(DAT_0001861c,acStack_234);
          local_28 = local_34;
        }
      }
    }
    fclose(local_20);
    if (*DAT_0001861c == '\0') {
      dlog(0,DAT_00018614 /* findsaddr */,DAT_00018618 /* net.c */,0x33a,DAT_0001862c /* no matching route! */);
      local_238 = (char *)0x0;
    }
    else {
      local_238 = DAT_0001861c;
    }
  }
  return local_238;
}


