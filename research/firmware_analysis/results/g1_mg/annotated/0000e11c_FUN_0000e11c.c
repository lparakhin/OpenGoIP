/* 0000e11c FUN_0000e11c */

undefined4 * FUN_0000e11c(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)malloc(0x2c);
  uVar1 = DAT_0000e1b0 /* "ECM_CRYPT_KEY" */;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    iVar3 = FUN_0001f480(uVar1);
    if (iVar3 == 0) {
      FUN_0000e07c(puVar2);
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_0000e0a4(puVar2);
      *puVar2 = DAT_0000e1b4;
    }
  }
  return puVar2;
}


