/* 00013018 FUN_00013018 */

undefined4 FUN_00013018(int param_1,int *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  char *__s;
  size_t __n;
  int iVar4;
  char acStack_220 [10];
  undefined1 auStack_216 [501];
  undefined1 local_21;
  
  if (*param_2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0000e038(*(undefined4 *)(param_1 + 0x14),DAT_00013128 /* "303 See Other\n" */);
    iVar4 = *(int *)(param_1 + 0x14);
    __s = (char *)(iVar4 + 0x1440);
    pcVar2 = strrchr(__s,0x2f);
    if (pcVar2 != (char *)0x0) {
      __s = pcVar2 + 1;
    }
    iVar3 = snprintf(acStack_220,0x200,DAT_0001312c /* "Location: http://%s" */,iVar4 + 0x1840);
    __n = (int)__s - (iVar4 + 0x1440);
    memcpy(acStack_220 + iVar3,(void *)(*(int *)(param_1 + 0x14) + 0x1440),__n);
    strncpy(acStack_220 + __n + iVar3,(char *)*param_2,(0x200 - iVar3) - __n);
    local_21 = 0;
    fprintf((FILE *)*DAT_00013130,DAT_00013134 /* "relative redirect: %s\n" */,acStack_220);
    FUN_0000e08c(*(undefined4 *)(param_1 + 0x14),acStack_220);
    FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_00013138 /* "<HTML>\n<HEAD>\n" */);
    FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_0001313c /* "<META HTTP-EQUIV=\"refresh\" CONTENT=\"0; URL=%s\">\n" */,auStack_216);
    FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_00013140 /* "</HEAD>\n" */);
    FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_00013144 /* "<BODY><a href=\"%s\">Click here</a></BODY>\n" */,auStack_216);
    FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_00013148 /* "</HTML>\n" */);
    uVar1 = 1;
  }
  return uVar1;
}


