/* FUNCTION codeInteger @ 08068f9c */

void codeInteger(Vdbe *v,char *z,int32_t n)

{
  int32_t iVar1;
  int32_t i;
  
  iVar1 = sqlite3GetInt32(z,&i);
  if (iVar1 == 0) {
    iVar1 = sqlite3FitsIn64Bits(z);
    if (iVar1 == 0) {
      iVar1 = 0x85;
    }
    else {
      iVar1 = 0x7c;
    }
    sqlite3VdbeOp3(v,iVar1,0,0,z,n);
  }
  else {
    sqlite3VdbeAddOp(v,0x27,i,0);
  }
  return;
}



