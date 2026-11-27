/* FUNCTION detachFunc @ 000563f0 */

void detachFunc(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  sqlite3 *db_00;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  sqlite3 *db;
  char *zName;
  char zErr [128];
  
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)]
                       Unresolved local var: Db * pDb@[DW_OP_reg7(EDI)] */
  zName = (char *)sqlite3_value_text(*argv);
  db_00 = sqlite3_user_data(context);
  if ((uchar *)zName == (uchar *)0x0) {
    zName = "";
  }
  iVar1 = db_00->nDb;
  iVar2 = 0;
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      while (puVar4 = (undefined4 *)((int)&db_00->aDb->zName + iVar3), puVar4[1] != 0) {
        iVar1 = sqlite3StrICmp((char *)*puVar4,zName);
        if (iVar1 == 0) {
          if (iVar2 < db_00->nDb) {
            if (iVar2 < 2) {
              pcVar6 = "cannot detach database %s";
            }
            else {
              if (db_00->autoCommit == '\0') {
                pcVar6 = "cannot DETACH database within transaction";
                pcVar5 = zErr;
                for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
                  *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
                  pcVar6 = pcVar6 + 4;
                  pcVar5 = pcVar5 + 4;
                }
                *(undefined2 *)pcVar5 = *(undefined2 *)pcVar6;
                goto LAB_000564a3;
              }
              iVar1 = sqlite3BtreeIsInReadTrans((Btree *)puVar4[1]);
              if (iVar1 == 0) {
                sqlite3BtreeClose((Btree *)puVar4[1]);
                puVar4[1] = 0;
                puVar4[5] = 0;
                sqlite3ResetInternalSchema(db_00,0);
                return;
              }
              pcVar6 = "database %s is locked";
            }
            goto LAB_0005648f;
          }
          goto LAB_00056484;
        }
        iVar1 = db_00->nDb;
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x18;
        if (iVar1 <= iVar2) goto LAB_00056484;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x18;
    } while (iVar2 < iVar1);
  }
LAB_00056484:
  pcVar6 = "no such database: %s";
LAB_0005648f:
  sqlite3_snprintf(0x80,zErr,pcVar6,zName);
LAB_000564a3:
  sqlite3_result_error(context,zErr,-1);
  return;
}



