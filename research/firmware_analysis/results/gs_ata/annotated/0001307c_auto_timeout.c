/* 0001307c auto_timeout */

void auto_timeout(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_000130bc /* BALCF */;
  if ((*param_1 == 1) || (uVar1 = DAT_000130c0 /* SIMNUMCF */, *param_1 == 2)) {
    smb_log(param_1[0x28],uVar1);
  }
  param_1[1] = 0;
  return;
}


