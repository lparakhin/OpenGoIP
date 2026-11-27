/* 000381fc RTP_moning */

void RTP_moning(void)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  __s = (char *)getsyscfg(DAT_0003826c /* MG_RTP_DT */);
  if (__s == (char *)0x0) {
    return;
  }
  sVar1 = strlen(__s);
  if (sVar1 == 0) {
    return;
  }
  iVar2 = atoi(__s);
  iVar4 = iVar2 / 2;
  if (iVar2 < 1) {
    return;
  }
  if (iVar4 < 1) {
    iVar4 = 1;
  }
  uVar3 = create_timer(iVar4 * 1000,0,DAT_00038270);
  *DAT_00038274 = uVar3;
  rtp_moning();
  return;
}


