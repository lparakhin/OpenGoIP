/* 0000ed0c FUN_0000ed0c */

int FUN_0000ed0c(undefined4 param_1,undefined4 *param_2,int param_3)

{
  char *__format;
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)*param_2;
  iVar1 = FUN_0000ec1c(pbVar3,param_3,pbVar3);
  __format = DAT_0000ed60 /* "rtp_decrypt(): cc=%d\n" */;
  if (iVar1 < 0) {
    return -1;
  }
  uVar2 = *pbVar3 & 0xf;
  *pbVar3 = *pbVar3 & 0xf0;
  fprintf((FILE *)*DAT_0000ed64,__format,uVar2);
  return param_3 - uVar2;
}


