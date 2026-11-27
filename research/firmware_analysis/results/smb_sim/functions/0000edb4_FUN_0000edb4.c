/* 0000edb4 FUN_0000edb4 */

void FUN_0000edb4(void *param_1,size_t param_2)

{
  int *piVar1;
  
  piVar1 = DAT_0000ee24;
  if (*DAT_0000ee24 != 0) {
    FUN_000117f0(0,DAT_0000ee2c,DAT_0000ee28,0xd7,DAT_0000ee30);
    sendto(*DAT_0000ee34,param_1,param_2,0,(sockaddr *)*piVar1,*DAT_0000ee38);
  }
  return;
}


