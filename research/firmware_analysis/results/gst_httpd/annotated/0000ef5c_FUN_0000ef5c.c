/* 0000ef5c FUN_0000ef5c */

/* WARNING: Removing unreachable block (ram,0x0000ef8c) */

undefined4 FUN_0000ef5c(byte *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  
  do {
    bVar1 = *param_1;
    if (bVar1 == 0) {
      return 0;
    }
    param_1 = param_1 + 1;
  } while (*(int *)(DAT_0000f028 /* "_httpd_net_read" */ + (uint)bVar1 * 4 + 0x10) == -1);
                    /* WARNING: Could not recover jumptable at 0x0000ef88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)switchD_0000ef88::switchdataD_0000ef90)();
  return uVar2;
}


