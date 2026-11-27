/* FUNCTION findsaddr @ 080616ca */

undefined1 * findsaddr(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined1 *local_230;
  char local_22c [256];
  char local_12c [256];
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  FILE *local_18;
  int local_14;
  int local_10;
  
  local_20 = 0xffffffff;
  local_18 = fopen(route,"r");
  if (local_18 == (FILE *)0x0) {
    dlog(0,"findsaddr","net.c",799,"open %s: %m\n",route);
    local_230 = (undefined1 *)0x0;
  }
  else {
    local_14 = 0;
    local_1c = 0;
    device_15 = '\0';
    while (pcVar1 = fgets(local_12c,0x100,local_18), pcVar1 != (char *)0x0) {
      local_14 = local_14 + 1;
      if ((local_14 != 1) || (iVar2 = strncmp(local_12c,"Iface",5), iVar2 != 0)) {
        local_10 = sscanf(local_12c,"%s %x %x %*s %*s %*s %*s %x",local_22c,&local_24,&local_2c,
                          &local_28);
        if (local_10 != 4) {
          dlog(0,"findsaddr","net.c",0x32d,"junk in buffer");
          return (undefined1 *)0x0;
        }
        if (((*(uint *)(param_1 + 4) & local_28) == local_24) &&
           (((local_1c < local_28 || (local_1c == 0)) && (local_2c < local_20)))) {
          local_1c = local_28;
          strcpy(&device_15,local_22c);
          local_20 = local_2c;
        }
      }
    }
    fclose(local_18);
    if (device_15 == '\0') {
      dlog(0,"findsaddr","net.c",0x33a,"no matching route!");
      local_230 = (undefined1 *)0x0;
    }
    else {
      local_230 = &device_15;
    }
  }
  return local_230;
}



