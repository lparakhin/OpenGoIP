/* 00023718 FUN_00023718 */

byte * FUN_00023718(int param_1)

{
  int iVar1;
  void *__s;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_1c [2];
  
  iVar1 = rand();
  local_1c[0] = iVar1 + ((int)((longlong)iVar1 * (longlong)DAT_00023840 >> 0x2b) - (iVar1 >> 0x1f))
                        * -5000 + 5000;
  __s = malloc(0x20c);
  iVar1 = DAT_00023844;
  *(void **)(DAT_00023844 + 0x14) = __s;
  memset(__s,0,0x20c);
  if (0 < param_1) {
    iVar5 = 0;
    do {
      puVar2 = (undefined4 *)FUN_00023698(local_1c);
      iVar5 = iVar5 + 1;
      if (puVar2 == (undefined4 *)0x0) {
        return (byte *)0xffffffff;
      }
      *puVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x14) + 4);
      *(undefined4 **)(*(int *)(iVar1 + 0x14) + 4) = puVar2;
    } while (iVar5 < param_1);
  }
  iVar5 = FUN_000258d4(DAT_00023848 /* "relay-V5" */,0);
  if (iVar5 != 0) {
    puVar6 = *(undefined4 **)(iVar1 + 0x14);
    puVar2 = (undefined4 *)malloc(DAT_0002384c);
    if (puVar2 != (undefined4 *)0x0) {
      memset(puVar2,0,DAT_0002384c);
      uVar3 = FUN_0002c988(0x14,puVar2,DAT_00023850,DAT_00023854 /* "rtprelay_transmitter_timeout" */);
      *puVar2 = uVar3;
    }
    *puVar6 = puVar2;
  }
  pbVar4 = (byte *)FUN_000258d4(DAT_00023858 /* "relay-mac0-needed" */,0);
  if ((pbVar4 != (byte *)0x0) && (pbVar4 = (byte *)(uint)*pbVar4, pbVar4 != (byte *)0x0)) {
    *(undefined4 *)(*(int *)(iVar1 + 0x14) + 8) = 1;
    pbVar4 = (byte *)0x0;
  }
  return pbVar4;
}


