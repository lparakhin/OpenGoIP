/* FUNCTION sqlite3VdbeReset @ 0002a4a4 */

int sqlite3VdbeReset(Vdbe *p)

{
  sqlite3 *db;
  uint uVar1;
  undefined4 extraout_ECX;
  int iVar2;
  undefined4 uVar3;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg6(ESI)] */
  iVar2 = p->magic;
  if ((iVar2 != -0x420df25d) && (iVar2 != 0x519c2973)) {
    sqlite3Error(p->db,0x15,(char *)0x0,iVar2);
    return 0x15;
  }
  db = p->db;
  sqlite3SafetyOn(db);
  sqlite3VdbeHalt(p);
  sqlite3SafetyOff(db);
  if (p->pc < 0) {
    iVar2 = p->rc;
    if ((iVar2 != 0) && (p->expired != '\0')) {
LAB_0002a4fe:
      uVar3 = extraout_ECX;
      goto LAB_0002a502;
    }
  }
  else {
    if (p->zErrMsg != (char *)0x0) {
      sqlite3ValueSetStr(db->pErr,-1,p->zErrMsg,'\x01',sqlite3FreeX);
      db->errCode = p->rc;
      p->zErrMsg = (char *)0x0;
      Cleanup(p);
      uVar1 = p->rc;
      p->magic = 0x26bceaa5;
      p->aborted = '\0';
      goto joined_r0x0002a529;
    }
    iVar2 = p->rc;
    if (iVar2 != 0) goto LAB_0002a4fe;
    iVar2 = 0;
    uVar3 = 0;
LAB_0002a502:
    sqlite3Error(db,iVar2,(char *)0x0,uVar3);
  }
  Cleanup(p);
  uVar1 = p->rc;
  p->magic = 0x26bceaa5;
  p->aborted = '\0';
joined_r0x0002a529:
  if (uVar1 == 0x11) {
    sqlite3ResetInternalSchema(db,0);
    uVar1 = p->rc;
  }
  return uVar1 & db->errMask;
}



