/* 000182f0 FUN_000182f0 */

undefined4 FUN_000182f0(byte *param_1,long *param_2,long *param_3)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  byte *pbVar4;
  byte *local_28;
  
  lVar2 = strtol((char *)param_1,(char **)&local_28,0);
  if ((local_28 != param_1) && (*local_28 != 0)) {
    *param_2 = lVar2;
    while( true ) {
      pbVar4 = local_28;
      bVar1 = *local_28;
      iVar3 = isspace((uint)bVar1);
      if (iVar3 == 0) break;
      local_28 = pbVar4 + 1;
    }
    if ((bVar1 == 0x2d) &&
       (pbVar4 = pbVar4 + 1, lVar2 = strtol((char *)pbVar4,(char **)&local_28,0), local_28 != pbVar4
       )) {
      *param_3 = lVar2;
      return 0;
    }
  }
  return 0xffffffff;
}


