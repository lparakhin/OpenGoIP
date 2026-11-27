/* 0001b444 FUN_0001b444 */

int FUN_0001b444(undefined4 param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  char *__format;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  
  pbVar3 = (byte *)*param_2;
  iVar2 = FUN_0001b3ec(pbVar3,param_3,pbVar3);
  __format = DAT_0001b49c /* "rtp_decrypt(): cc=%d\n" */;
  if (-1 < iVar2) {
    bVar1 = *pbVar3;
    *pbVar3 = bVar1 & 0xf0;
    uVar4 = bVar1 & 0xf;
    fprintf((FILE *)*DAT_0001b4a0,__format,uVar4);
    return param_3 - uVar4;
  }
  return -1;
}


