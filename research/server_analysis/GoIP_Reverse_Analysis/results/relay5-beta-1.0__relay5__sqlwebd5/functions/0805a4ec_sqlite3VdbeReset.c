/* FUNCTION sqlite3VdbeReset @ 0805a4ec */

int32_t __regparm1 sqlite3VdbeReset(Vdbe *p)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  Vdbe *in_stack_00000004;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = in_stack_00000004->magic;
  if ((iVar1 != -0x420df25d) && (iVar1 != 0x519c2973)) {
    sqlite3Error(in_stack_00000004->db,0x15,(char *)0x0,iVar1,p);
    return 0x15;
  }
  sqlite3VdbeHalt(in_stack_00000004);
  if (in_stack_00000004->pc < 0) {
    iVar1 = in_stack_00000004->rc;
    if ((iVar1 == 0) || (in_stack_00000004->expired == '\0')) goto LAB_0805a553;
LAB_0805a58c:
    uVar2 = extraout_EDX;
  }
  else {
    if (in_stack_00000004->zErrMsg != (char *)0x0) {
      sqlite3Error(in_stack_00000004->db,in_stack_00000004->rc,"%s",in_stack_00000004->zErrMsg,p);
      sqlite3FreeX(in_stack_00000004->zErrMsg);
      in_stack_00000004->zErrMsg = (char *)0x0;
      goto LAB_0805a553;
    }
    iVar1 = in_stack_00000004->rc;
    if (iVar1 != 0) goto LAB_0805a58c;
    iVar1 = 0;
    uVar2 = extraout_ECX;
  }
  sqlite3Error(in_stack_00000004->db,iVar1,(char *)0x0,uVar2,p);
LAB_0805a553:
  Cleanup(in_stack_00000004);
  iVar1 = in_stack_00000004->rc;
  in_stack_00000004->magic = 0x26bceaa5;
  in_stack_00000004->aborted = '\0';
  if (iVar1 == 0x11) {
    sqlite3ResetInternalSchema(in_stack_00000004->db,0);
    iVar1 = in_stack_00000004->rc;
  }
  return iVar1;
}



