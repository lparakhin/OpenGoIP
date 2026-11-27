/* 000214ac FUN_000214ac */

void FUN_000214ac(void)

{
  char *pcVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  pcVar1 = (char *)FUN_00040e80(DAT_00021824);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00021828 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_0002182c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00021830 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_00021834);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00021838 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_0002183c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00021840 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_00021844);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00021848 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_0002184c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00021850 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_00021854);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00021858 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_0002185c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00021860 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_00021864);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00021868 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_0002186c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00021870 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_00021874);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00021878 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_0002187c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00021880 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_00021884);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00021888 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_0002188c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00021890 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_00021894);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00021898 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_0002189c);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_000218a0 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_000218a4);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_000218a8 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_000218ac);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_000218b0 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_000218b4);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_000218b8 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_000218bc);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_000218c0 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_000218c4);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_000218c8 = iVar2;
  }
  pcVar1 = (char *)FUN_00040e80(DAT_000218cc);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  if (*pcVar1 == '\0') {
    return;
  }
  iVar2 = atoi(pcVar1);
  *DAT_000218d0 = iVar2;
                    /* WARNING: Could not recover jumptable at 0x00021820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


