/* 000194c8 handle_sim_set */

void handle_sim_set(void)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  
  piVar1 = DAT_00019568;
  iVar6 = 0;
  if (0 < *DAT_00019568) {
    do {
      iVar2 = get_channel_by_id(iVar6);
      iVar6 = iVar6 + 1;
      if (iVar2 != 0) {
        if ((*(int *)(iVar2 + 0x298) != 0) &&
           (pcVar3 = (char *)get_syscfg(DAT_0001956c /* L%d_EXP_DROP */,*(int *)(iVar2 + 0x2ac) + 1),
           pcVar3 != (char *)0x0)) {
          iVar5 = *(int *)(iVar2 + 0x298);
          iVar2 = atoi(pcVar3);
          *(int *)(iVar5 + 0x20) = iVar2;
        }
      }
    } while (iVar6 < *piVar1);
  }
  pcVar3 = (char *)getsyscfg(DAT_00019570 /* EXPIRY_M */);
  if (pcVar3 == (char *)0x0) {
    return;
  }
  sVar4 = strlen(pcVar3);
  if (sVar4 == 0) {
    return;
  }
  iVar6 = atoi(pcVar3);
  *DAT_00019574 = iVar6;
  return;
}


