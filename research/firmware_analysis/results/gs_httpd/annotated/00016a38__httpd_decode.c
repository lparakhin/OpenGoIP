/* 00016a38 _httpd_decode */

/* WARNING: Removing unreachable block (ram,0x00016a84) */

undefined4 _httpd_decode(byte *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  
  bVar1 = *param_1;
  while( true ) {
    if (bVar1 == 0) {
      return 0;
    }
    if (*(int *)(DAT_00016b04 + (uint)*param_1 * 4) != -1) break;
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
                    /* WARNING: Could not recover jumptable at 0x00016a80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)switchD_00016a80::switchdataD_00016a88)(param_3);
  return uVar2;
}


