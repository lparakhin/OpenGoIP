/* 0000fe40 FUN_0000fe40 */

undefined8 FUN_0000fe40(int param_1,char *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int iStack_28;
  char *pcStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  
  iStack_28 = param_1;
  pcStack_24 = param_2;
  iStack_20 = param_3;
  uStack_1c = param_4;
  iVar1 = atoi(param_2);
  snprintf((char *)&iStack_28,0x10,DAT_0000feb4 /* "STATUS_LINE%d" */,*(undefined4 *)(param_1 + 0x2ac));
  pcVar2 = DAT_0000feb8 /* "LOGOUT" */;
  if (200 < iVar1) {
    pcVar2 = param_2;
  }
  FUN_00054b2c(&iStack_28,pcVar2);
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  if (param_3 != 0) {
    FUN_0000fd50(DAT_0000febc /* "100" */);
    FUN_0004de34(param_1,DAT_0000fec0 /* "IPPINFO_IDLE" */,0);
  }
  return CONCAT44(pcStack_24,iStack_28);
}


