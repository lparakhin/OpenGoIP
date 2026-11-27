/* FUNCTION codeInteger @ 0003aadc */

void __regparm2 codeInteger(Vdbe *v,char *z,int n)

{
  int iVar1;
  int i;
  
  iVar1 = sqlite3GetInt32(z,&i);
  if (iVar1 != 0) {
    sqlite3VdbeAddOp(v,0x30,i,0);
    return;
  }
  iVar1 = sqlite3FitsIn64Bits(z);
  if (iVar1 == 0) {
    iVar1 = 0x7e;
  }
  else {
    iVar1 = 0x23;
  }
  sqlite3VdbeOp3(v,iVar1,0,0,z,n);
  return;
}



