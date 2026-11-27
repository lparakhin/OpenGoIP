/* FUNCTION sqlite3GetInt32 @ 000276f8 */

int sqlite3GetInt32(char *zNum,int *pValue)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  byte *local_14;
  
  local_14 = (byte *)zNum;
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)]
                       Unresolved local var: int c@[DW_OP_reg0(EAX)] */
  bVar1 = *zNum;
  if ((bVar1 == 0x2d) || (bVar1 == 0x2b)) {
    local_14 = (byte *)(zNum + 1);
    bVar1 = zNum[1];
  }
  iVar2 = 0;
  while (('/' < (char)bVar1 && ((char)bVar1 < ':'))) {
    iVar2 = iVar2 + 1;
    bVar1 = local_14[iVar2];
  }
  if (iVar2 < 10) {
LAB_00027770:
    iVar2 = __strtol_internal(zNum,0,10,0);
    *pValue = iVar2;
    return 1;
  }
  if (iVar2 == 10) {
    iVar2 = 10;
    bVar5 = true;
    bVar4 = false;
    pbVar3 = &DAT_0005d39c;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar4 = *local_14 < *pbVar3;
      bVar5 = *local_14 == *pbVar3;
      local_14 = local_14 + 1;
      pbVar3 = pbVar3 + 1;
    } while (bVar5);
    if ((char)((!bVar4 && !bVar5) - bVar4) < '\x01') goto LAB_00027770;
  }
  return 0;
}



