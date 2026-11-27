/* 000180cc FUN_000180cc */

undefined4 FUN_000180cc(undefined4 param_1,undefined4 *param_2)

{
  byte *pbVar1;
  undefined4 uVar2;
  size_t sVar3;
  char *__s;
  int iVar4;
  char acStack_50 [24];
  byte local_38 [20];
  
  if (((char *)*param_2 == (char *)0x0) || (param_2[1] == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    sVar3 = strlen((char *)*param_2);
    iVar4 = 0;
    hmac_sha(*param_2,sVar3,DAT_00018160 /* DBL */,3,local_38);
    do {
      __s = acStack_50 + iVar4;
      pbVar1 = local_38 + iVar4;
      iVar4 = iVar4 + 2;
      sprintf(__s,DAT_00018164 /* %02x */,(uint)*pbVar1);
    } while (iVar4 < 0x14);
    uVar2 = csp_setvar(param_1,param_2[1],acStack_50);
  }
  return uVar2;
}


