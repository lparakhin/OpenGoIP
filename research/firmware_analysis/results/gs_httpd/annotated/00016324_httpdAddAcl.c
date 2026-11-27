/* 00016324 httpdAddAcl */

undefined4 * httpdAddAcl(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_24 [4];
  undefined4 local_20;
  
  iVar1 = FUN_000161a4(param_3,&local_20,local_24);
  uVar3 = DAT_000163c4 /* Invalid IP address format */;
  if ((iVar1 < 0) || (uVar3 = DAT_000163c8 /* Invalid acl action */, 1 < param_4 - 1U)) {
    _httpd_writeErrorLog(param_1,DAT_000163c0 /* error */,uVar3);
    param_2 = (undefined4 *)0x0;
  }
  else {
    if (param_2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)malloc(0xc);
      param_2 = puVar2;
    }
    else {
      iVar1 = param_2[2];
      puVar4 = param_2;
      while (iVar1 != 0) {
        puVar4 = (undefined4 *)puVar4[2];
        iVar1 = puVar4[2];
      }
      puVar2 = (undefined4 *)malloc(0xc);
      puVar4[2] = puVar2;
    }
    *puVar2 = local_20;
    *(char *)((int)puVar2 + 5) = (char)param_4;
    puVar2[2] = 0;
    *(undefined1 *)(puVar2 + 1) = local_24[0];
  }
  return param_2;
}


