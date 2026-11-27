/* 00016680 FUN_00016680 */

void FUN_00016680(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *__s;
  
  iVar1 = FUN_00025498();
  if (iVar1 != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x5c4);
    pcVar2 = (char *)FUN_00040e80(DAT_00016818 /* "GSM_DISIN_HDL_IGN" */);
    if ((pcVar2 == (char *)0x0) || (iVar1 = strcmp(pcVar2,DAT_0001681c), iVar1 != 0)) {
      FUN_0003b0d4(param_1,DAT_00016820 /* "GSMDropCall" */,0);
      FUN_00009fac(uVar4,DAT_00016824 /* "ATH" */,0xffffffff,DAT_00016824 /* "ATH" */,DAT_00016828);
    }
    return;
  }
  pcVar5 = (char *)(param_2 + 6);
  pcVar2 = strchr(pcVar5,0x22);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = strchr(pcVar5,0x2c);
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
    }
    if (*(void **)(param_1 + 0x68c) != (void *)0x0) {
      free(*(void **)(param_1 + 0x68c));
    }
    *(undefined4 *)(param_1 + 0x68c) = 0;
    if ((pcVar5 == (char *)0x0) || (*(char *)(param_2 + 6) == '\0')) goto LAB_000167e8;
    pcVar2 = strdup(pcVar5);
    uVar4 = DAT_0001682c /* "CID=%s" */;
    *(char **)(param_1 + 0x68c) = pcVar2;
    uVar3 = DAT_0001683c;
  }
  else {
    __s = pcVar2 + 1;
    pcVar5 = strchr(__s,0x22);
    if (pcVar5 == (char *)0x0) {
      return;
    }
    *pcVar5 = '\0';
    if (*(void **)(param_1 + 0x68c) != (void *)0x0) {
      free(*(void **)(param_1 + 0x68c));
    }
    *(undefined4 *)(param_1 + 0x68c) = 0;
    if ((__s == (char *)0x0) || (pcVar2[1] == '\0')) goto LAB_000167e8;
    pcVar2 = strdup(__s);
    uVar4 = DAT_0001682c /* "CID=%s" */;
    *(char **)(param_1 + 0x68c) = pcVar2;
    uVar3 = DAT_00016838;
  }
  FUN_0003e1e4(0,DAT_00016830 /* "handle_clip" */,DAT_00016834 /* "console.c" */,uVar3,uVar4,pcVar2);
LAB_000167e8:
  FUN_00029f0c(param_1,DAT_00016840 /* "GSMIncoming" */,0);
  FUN_0003b0d4(param_1,DAT_00016840 /* "GSMIncoming" */,0);
  return;
}


