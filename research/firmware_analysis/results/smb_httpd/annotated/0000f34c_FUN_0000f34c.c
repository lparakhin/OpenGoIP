/* 0000f34c FUN_0000f34c */

undefined4 * FUN_0000f34c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 local_18 [4];
  undefined4 local_14;
  
  iVar1 = FUN_0000f1c0(param_3,&local_14,local_18);
  uVar3 = DAT_0000f41c /* "Invalid IP address format" */;
  if ((iVar1 < 0) || (uVar3 = DAT_0000f420 /* "Invalid acl action" */, 1 < param_4 - 1U)) {
    FUN_0000f94c(param_1,DAT_0000f418 /* "error" */,uVar3);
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
    puVar2[2] = 0;
    *(undefined1 *)(puVar2 + 1) = local_18[0];
    *puVar2 = local_14;
    *(char *)((int)puVar2 + 5) = (char)param_4;
  }
  return param_2;
}


