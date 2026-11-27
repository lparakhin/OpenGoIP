/* FUNCTION setLikeOptFlag @ 0806ac88 */

void setLikeOptFlag(sqlite3 *db,char *zName,int32_t flagVal)

{
  char cVar1;
  FuncDef *pFVar2;
  uint uVar3;
  char *pcVar4;
  
                    /* Unresolved local var: FuncDef * pDef@[DW_OP_reg2(EDX)] */
  uVar3 = 0xffffffff;
  pcVar4 = zName;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  pFVar2 = sqlite3FindFunction(db,zName,~uVar3 - 1,2,'\x01',0);
  if (pFVar2 != (FuncDef *)0x0) {
    pFVar2->flags = (u8)flagVal;
  }
  return;
}



