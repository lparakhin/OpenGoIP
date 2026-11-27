/* FUNCTION analysisLoader @ 08080e60 */

int32_t analysisLoader(void *pData,int32_t argc,char **argv,char **azNotUsed)

{
  uint *puVar1;
  int iVar2;
  Index *pIVar3;
  uint uVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  
                    /* Unresolved local var: analysisInfo * pInfo@[???]
                       Unresolved local var: Index * pIndex@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t i@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t c@[DW_OP_reg2(EDX)]
                       Unresolved local var: uint v@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * z@[DW_OP_reg1(ECX)] */
  if ((((argv != (char **)0x0) && (*argv != (char *)0x0)) && (argv[1] != (char *)0x0)) &&
     (pIVar3 = sqlite3FindIndex(*(sqlite3 **)pData,*argv,*(char **)((int)pData + 4)),
     pIVar3 != (Index *)0x0)) {
    pcVar5 = argv[1];
    cVar6 = *pcVar5;
    iVar7 = 0;
    if ((cVar6 != '\0') && ((uint)pIVar3->nColumn < 0x80000000)) {
      puVar1 = pIVar3->aiRowEst;
      do {
        uVar4 = 0;
        while ((iVar2 = (int)cVar6, 0x2f < iVar2 && (iVar2 < 0x3a))) {
          pcVar5 = pcVar5 + 1;
          uVar4 = iVar2 + -0x30 + uVar4 * 10;
          cVar6 = *pcVar5;
        }
        puVar1[iVar7] = uVar4;
        cVar6 = *pcVar5;
        if (cVar6 == ' ') {
          pcVar5 = pcVar5 + 1;
          cVar6 = *pcVar5;
        }
        iVar7 = iVar7 + 1;
      } while ((cVar6 != '\0') && (iVar7 <= pIVar3->nColumn));
    }
  }
  return 0;
}



