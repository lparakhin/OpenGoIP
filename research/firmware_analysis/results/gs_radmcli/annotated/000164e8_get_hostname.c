/* 000164e8 get_hostname */

char * get_hostname(void)

{
  int iVar1;
  undefined4 local_14;
  
  iVar1 = gethostname(DAT_0001652c,0xff);
  if (iVar1 < 0) {
    local_14 = (char *)0x0;
  }
  else {
    local_14 = DAT_0001652c;
  }
  return local_14;
}


