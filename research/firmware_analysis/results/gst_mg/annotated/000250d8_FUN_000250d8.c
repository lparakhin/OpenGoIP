/* 000250d8 FUN_000250d8 */

void FUN_000250d8(undefined4 param_1,FILE *param_2)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  char *pcVar4;
  size_t sVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  byte *__s;
  byte local_428;
  byte abStack_427 [1027];
  
  memset(&local_428,0,0x400);
  puVar3 = DAT_00025264;
  piVar2 = DAT_00025260;
LAB_0002510c:
  do {
    pcVar4 = fgets((char *)&local_428,DAT_00025268,param_2);
    while( true ) {
      if (pcVar4 == (char *)0x0) {
        return;
      }
      uVar8 = (uint)local_428;
      iVar9 = *piVar2;
      __s = &local_428;
      if ((*(ushort *)(iVar9 + uVar8 * 2) & 0x20) != 0) {
        pbVar7 = abStack_427;
        do {
          __s = pbVar7;
          uVar8 = (uint)*__s;
          pbVar7 = __s + 1;
        } while ((*(ushort *)(iVar9 + uVar8 * 2) & 0x20) != 0);
      }
      if (uVar8 == 0x23 || uVar8 == 0) goto LAB_0002510c;
      sVar5 = strlen((char *)__s);
      pbVar7 = __s + (sVar5 - 1);
      uVar1 = *(ushort *)(iVar9 + (uint)__s[sVar5 - 1] * 2);
      while ((uVar1 & 0x20) != 0) {
        pbVar7 = pbVar7 + -1;
        uVar1 = *(ushort *)(iVar9 + (uint)*pbVar7 * 2);
      }
      *pbVar7 = 0;
      pcVar4 = strchr((char *)__s,0x3d);
      if (pcVar4 == (char *)0x0) {
        pcVar10 = (char *)0x0;
      }
      else {
        pcVar10 = pcVar4 + 1;
        *pcVar4 = '\0';
        while ((*(ushort *)(*piVar2 + (uint)(byte)pcVar4[-1] * 2) & 0x20) != 0) {
          pcVar4 = pcVar4 + -1;
          *pcVar4 = '\0';
        }
      }
      puVar6 = (undefined4 *)FUN_00024b20(param_1,__s,0);
      if (puVar6 == (undefined4 *)0x0) break;
      iVar9 = FUN_00024ac0(*puVar6);
      if (iVar9 != 0) goto LAB_0002510c;
      FUN_00024cb0(puVar6,puVar6 + 3,pcVar10);
      pcVar4 = fgets((char *)&local_428,DAT_00025268,param_2);
    }
    fprintf((FILE *)*puVar3,DAT_0002526c /* "invalid line %d\n" */,0);
  } while( true );
}


