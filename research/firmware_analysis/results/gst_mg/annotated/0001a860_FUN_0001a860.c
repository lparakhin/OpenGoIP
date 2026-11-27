/* 0001a860 FUN_0001a860 */

undefined4 * FUN_0001a860(void)

{
  undefined4 *puVar1;
  char *__s;
  size_t sVar2;
  int iVar3;
  byte *pbVar4;
  char *__s_00;
  undefined1 auStack_80 [87];
  byte bStack_29;
  byte local_28 [16];
  
  puVar1 = (undefined4 *)malloc(0x2c);
  if (puVar1 != (undefined4 *)0x0) {
    __s_00 = (char *)(puVar1 + 1);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    __s = (char *)FUN_0002c0d8(DAT_0001a93c /* "ECM_CRYPT_KEY" */);
    if (__s == (char *)0x0) {
      FUN_0001a6c0(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_000277ac(auStack_80);
      sVar2 = strlen(__s);
      FUN_000282b8(auStack_80,__s,sVar2);
      FUN_00028210(local_28,auStack_80);
      pbVar4 = &bStack_29;
      do {
        pbVar4 = pbVar4 + 1;
        iVar3 = sprintf(__s_00,DAT_0001a940 /* "%2.2x" */,(uint)*pbVar4);
        __s_00 = __s_00 + iVar3;
      } while (pbVar4 != local_28 + 0xf);
      *puVar1 = DAT_0001a944;
    }
  }
  return puVar1;
}


