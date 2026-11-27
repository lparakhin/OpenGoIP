/* 0001c66c FUN_0001c66c */

undefined4 FUN_0001c66c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  if (*(int *)(param_2 + 0xb4) < 0x1e) {
    uVar1 = 0;
  }
  else {
    iVar4 = 0;
    uVar5 = 0;
    iVar2 = 0x1d;
    iVar3 = param_2;
    do {
      if (*(int *)(iVar3 + 0xc0) == 0) {
        uVar5 = uVar5 + 1;
      }
      else {
        iVar4 = iVar4 + *(int *)(iVar3 + 200);
      }
      iVar2 = iVar2 + -1;
      iVar3 = iVar3 + 0xc;
    } while (-1 < iVar2);
    if ((int)uVar5 < 0x1e) {
      iVar4 = FUN_00024538(iVar4,0x1e - uVar5);
    }
    FUN_00010788(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_2 + 0x24),
                 *(undefined1 *)(param_2 + 0x2e),*(undefined1 *)(param_2 + 0xb4),
                 *(undefined1 *)(param_2 + 0xb0),uVar5 & 0xff,*(undefined1 *)(param_2 + 0xb8),
                 *(undefined1 *)(param_2 + 0xbc),iVar4);
    uVar1 = DAT_0001c784 /* "SIM" */;
    if (*(char *)(param_2 + 0x2e) == '\x02') {
      uVar1 = DAT_0001c780 /* "Module" */;
    }
    FUN_0001f944(0,DAT_0001c78c /* "network_health_report" */,DAT_0001c790 /* "udptest.c" */,0x52,DAT_0001c788 /* "cli%d %s send=%d recv=%d lost=%d bad=%d dup=%d delay=%d" */,*(undefined4 *)(param_2 + 0x24),uVar1
                 ,*(undefined4 *)(param_2 + 0xb4),*(undefined4 *)(param_2 + 0xb0),uVar5,
                 *(undefined4 *)(param_2 + 0xb8),*(undefined4 *)(param_2 + 0xbc),iVar4);
    uVar1 = 1;
    *(undefined4 *)(param_2 + 0xb4) = 0;
  }
  return uVar1;
}


