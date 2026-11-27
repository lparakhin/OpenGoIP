/* 000096d0 FUN_000096d0 */

void FUN_000096d0(char *param_1)

{
  int iVar1;
  ulong uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  void *__ptr;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  
  iVar1 = strncmp(param_1,DAT_0000994c /* "DEBUG" */,5);
  if (iVar1 == 0) {
    iVar1 = atoi(param_1 + 6);
    *DAT_00009950 = iVar1;
  }
  else {
    iVar1 = strncmp(param_1,DAT_00009954 /* "SOFF" */,4);
    if (iVar1 == 0) {
      uVar2 = strtoul(param_1 + 4,(char **)0x0,0);
      if ((uVar2 - 1 < 0x20) && (puVar3 = (undefined4 *)FUN_0000c290(), puVar3 != (undefined4 *)0x0)
         ) {
        puVar7 = (undefined4 *)*puVar3;
        FUN_000117f0(0,DAT_0000995c /* "process_ipin_info" */,DAT_00009960 /* "callback.c" */,0xdb,DAT_00009958 /* "id:%d POWER_OFF" */,puVar3[1]);
        puVar7[0x126] = 0;
        FUN_0000c5b0(puVar7,1);
        FUN_0000c518(puVar7,0);
        iVar1 = *DAT_00009964;
        puVar7[0x127] = 0;
        FUN_0000c520(puVar7,iVar1 == 0);
        FUN_0000a058(puVar7,0xb);
        FUN_0000cad8(*puVar7,DAT_00009968);
        return;
      }
    }
    else {
      iVar1 = strncmp(param_1,DAT_0000996c /* "SON" */,3);
      if (iVar1 == 0) {
        uVar2 = strtoul(param_1 + 3,(char **)0x0,0);
        if ((uVar2 - 1 < 0x20) && (piVar4 = (int *)FUN_0000c290(), piVar4 != (int *)0x0)) {
          iVar1 = *piVar4;
          FUN_000117f0(0,DAT_0000995c /* "process_ipin_info" */,DAT_00009960 /* "callback.c" */,0xf2,DAT_00009970 /* "id:%d POWER_ON" */,piVar4[1]);
          FUN_0000c5b0(iVar1,0);
          FUN_0000c520(iVar1,0);
          *(undefined4 *)(iVar1 + 0x49c) = 1;
          *(undefined1 *)(iVar1 + 0x489) = 0;
          FUN_0000b058(iVar1);
          iVar1 = *(int *)(*(int *)(iVar1 + 0x224) + 0x18);
          *(undefined4 *)(iVar1 + DAT_00009974) = 0;
          *(undefined4 *)(iVar1 + DAT_00009978) = 1;
        }
      }
      else {
        iVar1 = strncmp(param_1,DAT_0000997c /* "SIMRST" */,6);
        if (iVar1 == 0) {
          uVar2 = strtoul(param_1 + 7,(char **)0x0,0);
          if ((uVar2 - 1 < 0x20) && (piVar4 = (int *)FUN_0000c290(), piVar4 != (int *)0x0)) {
            iVar1 = *piVar4;
            FUN_0000c5b0(iVar1,0);
            *(undefined4 *)(iVar1 + 0x49c) = 1;
            FUN_0000a058(iVar1,0x5d);
            *(undefined1 *)(iVar1 + 0x4a2) = 1;
            FUN_0000a278(iVar1);
            FUN_0000a058(iVar1,10);
            *(undefined1 *)(iVar1 + 0x489) = 0;
            FUN_0000b058(iVar1);
            return;
          }
        }
        else {
          iVar1 = strncmp(param_1,DAT_00009980 /* "PINUNLOCK" */,9);
          if (iVar1 == 0) {
            iVar1 = 1;
            do {
              iVar9 = *(int *)(DAT_0000c3dc + iVar1 * 4);
              iVar1 = iVar1 + 1;
              if (iVar9 != 0) {
                iVar5 = *(int *)(iVar9 + 0x224);
                *(undefined4 *)(*(int *)(iVar5 + 0x18) + DAT_0000c3e0) = 1;
                pcVar6 = (char *)FUN_0000c318(*(undefined4 *)(iVar5 + 4));
                iVar5 = DAT_0000c3e4;
                if (pcVar6 != (char *)0x0) {
                  __ptr = *(void **)(*(int *)(*(int *)(iVar9 + 0x224) + 0x18) + DAT_0000c3e4);
                  if (__ptr != (void *)0x0) {
                    free(__ptr);
                  }
                  iVar8 = *(int *)(*(int *)(iVar9 + 0x224) + 0x18);
                  pcVar6 = strdup(pcVar6);
                  *(char **)(iVar8 + iVar5) = pcVar6;
                  FUN_0000b058(iVar9);
                  FUN_0000d278(*(undefined4 *)(*(int *)(iVar9 + 0x224) + 4),DAT_0000c3e8);
                }
              }
            } while (iVar1 < 0x21);
            return;
          }
        }
      }
    }
  }
  return;
}


