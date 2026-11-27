/* 00012f5c FUN_00012f5c */

undefined4 FUN_00012f5c(int param_1,int *param_2)

{
  undefined4 uVar1;
  char acStack_210 [512];
  
  if (*param_2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0000e038(*(undefined4 *)(param_1 + 0x14),DAT_00012ffc /* "303 See Other\n" */);
    snprintf(acStack_210,0x200,DAT_00013000 /* "Location: %s" */,*param_2);
    FUN_0000e08c(*(undefined4 *)(param_1 + 0x14),acStack_210);
    FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_00013004 /* "<HTML>\n<HEAD>\n" */);
    FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_00013008 /* "<META HTTP-EQUIV=\"refresh\" CONTENT=\"0; URL=%s\">\n" */,*param_2);
    FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_0001300c /* "</HEAD>\n" */);
    FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_00013010 /* "<BODY><a href=\"%s\">Click here</a></BODY>\n" */,*param_2);
    FUN_0000e2ec(*(undefined4 *)(param_1 + 0x14),DAT_00013014 /* "</HTML>\n" */);
    uVar1 = 1;
  }
  return uVar1;
}


