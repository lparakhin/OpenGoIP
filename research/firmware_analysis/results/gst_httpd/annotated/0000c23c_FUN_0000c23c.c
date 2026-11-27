/* 0000c23c FUN_0000c23c */

void FUN_0000c23c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char acStack_120 [260];
  
  iVar1 = DAT_0000c304;
  FUN_0000e038(param_1,DAT_0000c308 /* "303 See Other\n" */);
  iVar3 = iVar1 + 0x81;
  iVar4 = iVar1 + 0x80;
  iVar2 = iVar3;
  if (*(char *)(iVar1 + 0x80) != '/') {
    iVar2 = iVar4;
  }
  snprintf(acStack_120,0x100,DAT_0000c30c /* "Location: http://%s/%s" */,param_2,iVar2);
  FUN_0000e08c(param_1,acStack_120);
  FUN_0000e2ec(param_1,DAT_0000c310 /* "<HTML>\n<HEAD>\n" */);
  iVar2 = iVar3;
  if (*(char *)(iVar1 + 0x80) != '/') {
    iVar2 = iVar4;
  }
  FUN_0000e2ec(param_1,DAT_0000c314 /* "<META HTTP-EQUIV=\"refresh\" CONTENT=\"0; URL=http://%s/%s\">\n" */,param_2,iVar2);
  FUN_0000e2ec(param_1,DAT_0000c318 /* "</HEAD>\n" */);
  if (*(char *)(iVar1 + 0x80) != '/') {
    iVar3 = iVar4;
  }
  FUN_0000e2ec(param_1,DAT_0000c31c /* "<BODY><a href=\"http://%s/%s\n\">Click here</a></BODY>\n" */,param_2,iVar3);
  FUN_0000e2ec(param_1,DAT_0000c320 /* "</HTML>\n" */);
  return;
}


