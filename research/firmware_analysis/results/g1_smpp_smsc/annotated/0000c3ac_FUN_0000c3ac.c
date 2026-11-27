/* 0000c3ac FUN_0000c3ac */

void FUN_0000c3ac(undefined4 param_1,FILE *param_2)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  size_t sVar4;
  char *pcVar5;
  undefined4 *puVar6;
  char *pcVar7;
  int iVar8;
  byte *__s;
  byte *pbVar9;
  byte local_420;
  byte local_41f [1023];
  
  memset(&local_420,0,0x400);
  while (pcVar7 = fgets((char *)&local_420,DAT_0000c518,param_2), piVar3 = DAT_0000c50c,
        pcVar7 != (char *)0x0) {
    bVar1 = *(byte *)(*DAT_0000c50c + (uint)local_420 * 2);
    __s = &local_420;
    while ((bVar1 & 0x20) != 0) {
      __s = __s + 1;
      bVar1 = *(byte *)(*DAT_0000c50c + (uint)*__s * 2);
    }
    if (*__s != 0 && *__s != 0x23) {
      sVar4 = strlen((char *)__s);
      iVar8 = *piVar3;
      pbVar9 = __s + (sVar4 - 1);
      bVar1 = *(byte *)(iVar8 + (uint)__s[sVar4 - 1] * 2);
      while ((bVar1 & 0x20) != 0) {
        pbVar9 = pbVar9 + -1;
        bVar1 = *(byte *)(iVar8 + (uint)*pbVar9 * 2);
      }
      *pbVar9 = 0;
      pcVar5 = strchr((char *)__s,0x3d);
      pcVar7 = pcVar5;
      if (pcVar5 != (char *)0x0) {
        pcVar7 = pcVar5 + 1;
        *pcVar5 = '\0';
        piVar2 = DAT_0000c50c;
        pbVar9 = (byte *)(pcVar5 + -1);
        bVar1 = *(byte *)(*piVar3 + (uint)*pbVar9 * 2);
        while ((bVar1 & 0x20) != 0) {
          *pbVar9 = 0;
          pbVar9 = pbVar9 + -1;
          bVar1 = *(byte *)(*piVar2 + (uint)*pbVar9 * 2);
        }
      }
      puVar6 = (undefined4 *)FUN_0000bb6c(param_1,__s,0);
      if (puVar6 == (undefined4 *)0x0) {
        fprintf((FILE *)*DAT_0000c510,DAT_0000c514 /* "invalid line %d\n" */,0);
      }
      else {
        iVar8 = FUN_0000bc24(*puVar6);
        if (iVar8 == 0) {
          FUN_0000bfac(puVar6,pcVar7);
        }
      }
    }
  }
  return;
}


