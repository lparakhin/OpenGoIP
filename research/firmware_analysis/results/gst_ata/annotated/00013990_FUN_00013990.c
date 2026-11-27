/* 00013990 FUN_00013990 */

void FUN_00013990(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  
  pcVar1 = (char *)FUN_00054aa0(DAT_00013e64 /* "ACD_LOW_THR" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00013e68 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00013e68 = iVar2;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00013e6c /* "ACD_LOW_ACT" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00013e70 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00013e70 = iVar2;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00013e74 /* "ASR_LOW_THR" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00013e78 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00013e78 = iVar2;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00013e7c /* "ASR_LOW_ACT" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00013e80 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00013e80 = iVar2;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00013e84 /* "NOALT_LIMIT" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00013e88 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00013e88 = iVar2;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00013e8c /* "NOALT_ACT" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00013e90 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00013e90 = iVar2;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00013e94 /* "NOCNT_LIMIT" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00013e98 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00013e98 = iVar2;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00013e9c /* "NOCNT_ACT" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00013ea0 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00013ea0 = iVar2;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00013ea4 /* "SCALL_LIMIT" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00013ea8 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00013ea8 = iVar2;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00013eac /* "SCALL_LEN_LIMIT" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00013eb0 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00013eb0 = iVar2;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00013eb4 /* "SCALL_ACT" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00013eb8 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00013eb8 = iVar2;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00013ebc /* "RSSI_H" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00013ec0 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00013ec0 = iVar2;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00013ec4 /* "RSSI_L" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00013ec8 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00013ec8 = iVar2;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00013ecc /* "SANS_ACT" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00013ed0 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00013ed0 = iVar2;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00013ed4 /* "SANS_C" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00013ed8 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00013ed8 = iVar2;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00013edc /* "SANS_T" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00013ee4 = 0;
  }
  else {
    uVar3 = FUN_00032bb4();
    FUN_000592a0(uVar3,DAT_00013ee0);
    uVar3 = FUN_00059598();
    *DAT_00013ee4 = uVar3;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00013ee8 /* "SANS_EACH_ACT" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00013eec = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00013eec = iVar2;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00013ef0 /* "CNT_C_LIMIT" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    *DAT_00013ef4 = 0;
  }
  else {
    iVar2 = atoi(pcVar1);
    *DAT_00013ef4 = iVar2;
  }
  if (*(void **)(DAT_00013ef8 + 0x84) != (void *)0x0) {
    free(*(void **)(DAT_00013ef8 + 0x84));
  }
  uVar3 = DAT_00013efc /* "CNT_NUM" */;
  iVar2 = DAT_00013ef8;
  *(undefined4 *)(DAT_00013ef8 + 0x84) = 0;
  pcVar1 = (char *)FUN_00054aa0(uVar3);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    pcVar1 = strdup(pcVar1);
    *(char **)(iVar2 + 0x84) = pcVar1;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00013f00 /* "CNT_DR" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *DAT_00013f04 = iVar2;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00013f08 /* "CNT_DELAY" */);
  if ((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) {
    DAT_00013f04[1] = 2;
  }
  else {
    iVar2 = atoi(pcVar1);
    DAT_00013f04[1] = iVar2;
  }
  pcVar1 = (char *)FUN_00054aa0(DAT_00013f0c /* "CNT_ANY" */);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    iVar2 = atoi(pcVar1);
    *(int *)(DAT_00013ef8 + 0x88) = iVar2;
  }
  FUN_0003ee2c();
  return;
}


