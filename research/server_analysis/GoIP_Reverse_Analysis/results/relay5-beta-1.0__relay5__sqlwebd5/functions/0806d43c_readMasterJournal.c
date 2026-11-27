/* FUNCTION readMasterJournal @ 0806d43c */

/* WARNING: Unknown calling convention */

int32_t readMasterJournal(OsFile *pJrnl,char **pzMaster)

{
  int32_t iVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uchar *puVar5;
  uchar *puVar6;
  bool bVar7;
  uchar aMagic [8];
  u32 cksum;
  u32 len;
  i64 szJ;
  
                    /* Unresolved local var: int32_t rc@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t i@[DW_OP_reg1(ECX)] */
  *pzMaster = (char *)0x0;
  iVar1 = sqlite3OsFileSize(pJrnl,&szJ);
  if (((iVar1 == 0) && (-1 < szJ._4_4_)) && ((0 < szJ._4_4_ || (0xf < (uint)szJ)))) {
    iVar1 = sqlite3OsSeek(pJrnl,CONCAT44(szJ._4_4_ + -1 + (uint)(0xf < (uint)szJ),(uint)szJ - 0x10))
    ;
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = read32bits(pJrnl,&len);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = read32bits(pJrnl,&cksum);
    if (iVar1 != 0) {
      return iVar1;
    }
    iVar1 = sqlite3OsRead(pJrnl,aMagic,8);
    if (iVar1 == 0) {
      iVar3 = 8;
      bVar7 = true;
      puVar5 = aMagic;
      puVar6 = aJournalMagic;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        bVar7 = *puVar5 == *puVar6;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      } while (bVar7);
      if (bVar7) {
        iVar1 = sqlite3OsSeek(pJrnl,CONCAT44((szJ._4_4_ - (uint)((uint)szJ < len)) + -1 +
                                             (uint)(0xf < (uint)szJ - len),((uint)szJ - len) - 0x10)
                             );
        if (iVar1 != 0) {
          return iVar1;
        }
        pcVar2 = sqlite3Malloc(len + 1);
        *pzMaster = pcVar2;
        if (pcVar2 == (char *)0x0) {
          return 7;
        }
        iVar1 = sqlite3OsRead(pJrnl,pcVar2,len);
        if (iVar1 == 0) {
          uVar4 = 0;
          if (len != 0) {
            do {
              pcVar2 = *pzMaster + uVar4;
              uVar4 = uVar4 + 1;
              cksum = cksum - (int)*pcVar2;
            } while (uVar4 < len);
          }
          if (cksum == 0) {
            (*pzMaster)[len] = '\0';
          }
          else {
            sqlite3FreeX(*pzMaster);
            *pzMaster = (char *)0x0;
          }
          return 0;
        }
        sqlite3FreeX(*pzMaster);
        *pzMaster = (char *)0x0;
      }
    }
  }
  return iVar1;
}



