/* 00013404 FUN_00013404 */

undefined4 * FUN_00013404(void)

{
  undefined4 *puVar1;
  char *__s2;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  __s2 = (char *)FUN_0000d388(DAT_000134f4 /* "LANG" */);
  if ((__s2 != (char *)0x0) &&
     (iVar2 = strncmp(DAT_000134f8,__s2,0x14), puVar1 = DAT_000134fc /* "iso-8859-1" */, iVar2 != 0)) {
    strncpy(DAT_000134f8,__s2,0x14);
    iVar2 = FUN_00013338(__s2,puVar1,0x14);
    if (iVar2 < 0) {
      iVar2 = strcmp(__s2,DAT_00013500 /* "zh_CN" */);
      if (iVar2 == 0) {
        uVar3 = DAT_00013504 /* "gb2312" */[1];
        *puVar1 = *DAT_00013504 /* "gb2312" */;
        *(char *)(puVar1 + 1) = (char)uVar3;
        *(char *)((int)puVar1 + 5) = (char)((uint)uVar3 >> 8);
        *(char *)((int)puVar1 + 6) = (char)((uint)uVar3 >> 0x10);
      }
      else {
        iVar2 = strcmp(__s2,DAT_00013508 /* "zh_TW" */);
        if (iVar2 == 0) {
          uVar3 = *DAT_00013510 /* "big5" */;
          *(char *)(puVar1 + 1) = (char)DAT_00013510 /* "big5" */[1];
          *puVar1 = uVar3;
        }
        else {
          uVar3 = DAT_0001350c /* "iso-8859-1" */[1];
          uVar4 = DAT_0001350c /* "iso-8859-1" */[2];
          *puVar1 = *DAT_0001350c /* "iso-8859-1" */;
          puVar1[1] = uVar3;
          *(char *)((int)puVar1 + 10) = (char)((uint)uVar4 >> 0x10);
          *(char *)((int)puVar1 + 9) = (char)((uint)uVar4 >> 8);
          *(char *)(puVar1 + 2) = (char)uVar4;
        }
      }
    }
  }
  return DAT_000134fc /* "iso-8859-1" */;
}


