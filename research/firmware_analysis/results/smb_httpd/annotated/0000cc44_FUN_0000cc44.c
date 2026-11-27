/* 0000cc44 FUN_0000cc44 */

void FUN_0000cc44(undefined4 param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  
  FUN_0000e9f0(param_1,DAT_0000ccd4 /* "303 See Other\n" */);
  FUN_0000cbf4(param_1,param_2,param_3);
  FUN_0000ecc0(param_1,DAT_0000ccd8 /* "<HTML>\n<HEAD>\n" */);
  pcVar1 = param_3;
  if (*param_3 == '/') {
    pcVar1 = param_3 + 1;
  }
  FUN_0000ecc0(param_1,DAT_0000ccdc /* "<META HTTP-EQUIV=\"refresh\" CONTENT=\"0; URL=http://%s/%s\">\n" */,param_2,pcVar1);
  FUN_0000ecc0(param_1,DAT_0000cce0 /* "</HEAD>\n" */);
  if (*param_3 == '/') {
    param_3 = param_3 + 1;
  }
  FUN_0000ecc0(param_1,DAT_0000cce4 /* "<BODY><a href=\"http://%s/%s\n\">Click here</a></BODY>\n" */,param_2,param_3);
  FUN_0000ecc0(param_1,DAT_0000cce8 /* "</HTML>\n" */);
  return;
}


