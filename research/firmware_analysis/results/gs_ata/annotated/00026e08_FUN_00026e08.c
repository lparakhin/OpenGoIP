/* 00026e08 FUN_00026e08 */

void FUN_00026e08(undefined4 param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int iVar2;
  char local_94 [128];
  
  memset(local_94,0,0x80);
  sVar1 = read(param_3,local_94,0x80);
  if (sVar1 < 0) {
    iVar2 = *DAT_00026ea0;
    *DAT_00026ea0 = iVar2 + 1;
    if (0x80 < iVar2) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
  }
  else {
    *DAT_00026ea0 = 0;
    if ((((param_2 & 1) != 0) && (local_94[0] != -0x1e)) && (local_94[0] == -0x16)) {
      FUN_00026d14(param_1,local_94);
    }
  }
  return;
}


