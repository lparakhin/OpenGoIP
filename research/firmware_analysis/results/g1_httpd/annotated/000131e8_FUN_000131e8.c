/* 000131e8 FUN_000131e8 */

undefined4 FUN_000131e8(int param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  char acStack_1658 [5184];
  char acStack_218 [10];
  undefined1 auStack_20e [501];
  undefined1 local_19;
  
  uVar3 = 0xffffffff;
  if (*param_2 != 0) {
    FUN_0000ea1c(*(undefined4 *)(param_1 + 0x14),DAT_00013314 /* "303 See Other\n" */);
    iVar5 = *(int *)(param_1 + 0x14);
    pcVar4 = (char *)(iVar5 + 0x1440);
    pcVar1 = strrchr(pcVar4,0x2f);
    if (pcVar1 != (char *)0x0) {
      pcVar4 = pcVar1 + 1;
    }
    iVar2 = snprintf(acStack_218,0x200,DAT_00013318 /* "Location: http://%s" */,iVar5 + 0x1840);
    pcVar4 = pcVar4 + (-0x1440 - iVar5);
    memcpy(acStack_218 + iVar2,(void *)(*(int *)(param_1 + 0x14) + 0x1440),(size_t)pcVar4);
    strncpy(acStack_1658 + (int)(pcVar4 + iVar2 + 0x1440),(char *)*param_2,
            (-(int)pcVar4 - iVar2) + 0x200);
    local_19 = 0;
    fprintf((FILE *)*DAT_0001331c,DAT_00013320 /* "relative redirect: %s\n" */,acStack_218);
    FUN_0000ea74(*(undefined4 *)(param_1 + 0x14),acStack_218);
    FUN_0000ecec(*(undefined4 *)(param_1 + 0x14),DAT_00013324 /* "<HTML>\n<HEAD>\n" */);
    FUN_0000ecec(*(undefined4 *)(param_1 + 0x14),DAT_00013328 /* "<META HTTP-EQUIV=\"refresh\" CONTENT=\"0; URL=%s\">\n" */,auStack_20e);
    FUN_0000ecec(*(undefined4 *)(param_1 + 0x14),DAT_0001332c /* "</HEAD>\n" */);
    FUN_0000ecec(*(undefined4 *)(param_1 + 0x14),DAT_00013330 /* "<BODY><a href=\"%s\">Click here</a></BODY>\n" */,auStack_20e);
    FUN_0000ecec(*(undefined4 *)(param_1 + 0x14),DAT_00013334 /* "</HTML>\n" */);
    uVar3 = 1;
  }
  return uVar3;
}


