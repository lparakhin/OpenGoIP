/* FUNCTION pager_delmaster @ 0806d98c */

/* WARNING: Unknown calling convention */

int32_t pager_delmaster(char *zMaster)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int32_t iVar4;
  int iVar5;
  uint uVar6;
  OsFile *pOVar7;
  char *pcVar8;
  OsFile *pOVar9;
  char *zJournal;
  char *zMasterJournal;
  int32_t master_open;
  int32_t rc;
  char *zMasterPtr;
  i64 nMasterJournal;
  OsFile journal;
  OsFile master;
  
  bVar3 = false;
  zMasterJournal = (char *)0x0;
  pOVar7 = &master;
                    /* Unresolved local var: void * __s@[???] */
  for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
    pOVar7->pPager = (Pager *)0x0;
    pOVar7 = (OsFile *)&pOVar7->pOpen;
  }
  rc = sqlite3OsOpenReadOnly(zMaster,&master);
  if (rc == 0) {
    bVar3 = true;
    rc = sqlite3OsFileSize(&master,&nMasterJournal);
    if (rc == 0) {
      if ((-1 < (int)nMasterJournal._4_4_) &&
         ((0 < (int)nMasterJournal._4_4_ || ((uint)nMasterJournal != 0)))) {
        zMasterPtr = (char *)0x0;
        zMasterJournal = sqlite3Malloc((uint)nMasterJournal);
        rc = 7;
        if ((zMasterJournal == (char *)0x0) ||
           (rc = sqlite3OsRead(&master,zMasterJournal,(uint)nMasterJournal), rc != 0))
        goto LAB_0806d9c6;
        zJournal = zMasterJournal;
        if ((0 < (int)nMasterJournal._4_4_) ||
           ((nMasterJournal._4_4_ < 0x80000000 && ((uint)nMasterJournal != 0)))) {
          do {
            iVar4 = sqlite3OsFileExists(zJournal);
            if (iVar4 != 0) {
                    /* Unresolved local var: int32_t c@[DW_OP_reg3(EBX)]
                       Unresolved local var: void * __s@[DW_OP_reg3(EBX)] */
              pOVar9 = &journal;
              for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
                pOVar9->pPager = (Pager *)0x0;
                pOVar9 = (OsFile *)&pOVar9->pOpen;
              }
              rc = sqlite3OsOpenReadOnly(zJournal,&journal);
              if (rc != 0) goto LAB_0806d9c6;
              rc = readMasterJournal(&journal,&zMasterPtr);
              sqlite3OsClose(&journal);
              if (rc != 0) goto LAB_0806d9c6;
              bVar2 = false;
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
              if ((zMasterPtr != (char *)0x0) && (iVar5 = strcmp(zMasterPtr,zMaster), iVar5 == 0)) {
                bVar2 = true;
              }
              sqlite3FreeX(zMasterPtr);
              if (bVar2) goto LAB_0806d9c6;
            }
            uVar6 = 0xffffffff;
            pcVar8 = zJournal;
            do {
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
              cVar1 = *pcVar8;
              pcVar8 = pcVar8 + 1;
            } while (cVar1 != '\0');
            zJournal = zJournal + ~uVar6;
            iVar5 = (int)zJournal - (int)zMasterJournal >> 0x1f;
          } while ((iVar5 < (int)nMasterJournal._4_4_) ||
                  ((iVar5 <= (int)nMasterJournal._4_4_ &&
                   ((uint)((int)zJournal - (int)zMasterJournal) < (uint)nMasterJournal))));
        }
      }
      sqlite3OsDelete(zMaster);
    }
  }
LAB_0806d9c6:
  if (zMasterJournal != (char *)0x0) {
    sqlite3FreeX(zMasterJournal);
  }
  if (bVar3) {
    sqlite3OsClose(&master);
  }
  return rc;
}



