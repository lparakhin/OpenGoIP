/* 0000d564 FUN_0000d564 */

void * FUN_0000d564(void *param_1)

{
  char *pcVar1;
  ulong uVar2;
  
  if (param_1 == (void *)0x0) {
    param_1 = malloc(0xf4);
    if (param_1 == (void *)0x0) {
      FUN_0001fa50(0,DAT_0000da14,DAT_0000da18,DAT_0000da1c);
      return (void *)0x0;
    }
    memset(param_1,0,0xf4);
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da20);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xdc) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da24);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x44) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da28);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x48) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da2c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x54) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da30);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x58) = uVar2 * 0x3c;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da34);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 100) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da38);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x68) = uVar2 * 0x3c;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da3c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x74) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da40);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x78) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da44);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x80) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da48);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x84) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da4c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x8c) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da50);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x90) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da54);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x94) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da58);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xa8) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da5c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xac) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da60);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0x9c) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da64);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xa0) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da68);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xb4) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da6c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xb8) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da70);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xc0) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da74);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xc4) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da78);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xcc) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da7c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xd0) = uVar2;
  }
  pcVar1 = (char *)FUN_00023674(DAT_0000da80);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
    *(ulong *)((int)param_1 + 0xd4) = uVar2;
  }
  return param_1;
}


