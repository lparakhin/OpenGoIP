/* 000133ac FUN_000133ac */

void FUN_000133ac(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  
  httpdSetResponse(param_1,DAT_00013444 /* 303 See Other\n */);
  FUN_00013358(param_1,param_2,param_3);
  httpdPrintf(param_1,DAT_00013448 /* <HTML>\n<HEAD>\n */);
  pcVar1 = param_3;
  if (*param_3 == '/') {
    pcVar1 = param_3 + 1;
  }
  httpdPrintf(param_1,DAT_0001344c /* <META HTTP-EQUIV="refresh" CONTENT="0; URL=http://%s/%s">\n */,param_2,pcVar1);
  httpdPrintf(param_1,DAT_00013450 /* </HEAD>\n */);
  if (*param_3 == '/') {
    param_3 = param_3 + 1;
  }
  httpdPrintf(param_1,DAT_00013454 /* <BODY><a href="http://%s/%s\n">Click here</a></BODY>\n */,param_2,param_3);
  httpdPrintf(param_1,DAT_00013458 /* </HTML>\n */);
  return;
}


