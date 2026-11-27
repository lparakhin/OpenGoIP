/* 0000cc54 FUN_0000cc54 */

void FUN_0000cc54(int *param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  code *pcVar9;
  byte *pbVar10;
  uint __n;
  bool bVar11;
  undefined8 uVar12;
  undefined4 local_494;
  undefined4 local_490;
  undefined4 local_48c;
  undefined1 local_488 [8];
  undefined1 auStack_480 [4];
  undefined1 auStack_47c [4];
  undefined1 *local_478;
  undefined1 local_474 [12];
  undefined1 auStack_468 [4];
  undefined1 *local_464;
  undefined1 auStack_460 [36];
  undefined4 local_43c;
  undefined4 local_438;
  undefined4 uStack_434;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined4 uStack_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 local_41c;
  undefined1 local_418 [5];
  undefined1 auStack_413 [251];
  undefined1 auStack_318 [768];
  
  piVar2 = param_1;
  switch(*param_2) {
  case 1:
    local_418[0] = 2;
    iVar5 = FUN_0000d8d0(*(undefined4 *)(*param_1 + 8),local_418 + 1,0x3ff);
    goto LAB_0000cce8;
  default:
    uVar6 = DAT_0000d0dc /* "unknown request" */;
    break;
  case 3:
    uStack_434 = 0;
    uStack_430 = 0;
    local_43c = 0;
    uStack_42c = 0;
    local_438 = 0;
    uStack_428 = 0;
    uStack_424 = 0;
    uStack_420 = 0;
    local_41c = 0;
    iVar5 = FUN_0000dc0c(param_2 + 1,param_3 + -1,&local_43c);
    uVar6 = DAT_0000d0c8 /* "invalid request" */;
    if (iVar5 < 0) break;
    iVar5 = FUN_0000b9d8(param_1,&local_43c);
    FUN_0000d4bc(&local_43c);
    uVar6 = DAT_0000d0c4 /* "operation failed" */;
    if (iVar5 == 0) break;
    local_418[0] = 4;
    puVar8 = (undefined4 *)(*(undefined4 **)(iVar5 + 8))[7];
    uVar7 = DAT_0000d0c0 /* "<<no fmt>>" */;
    if (puVar8 != (undefined4 *)0x0) {
      uVar7 = *puVar8;
    }
    printf(DAT_0000d0bc /* "open chanel: %d %s\n" */,**(undefined4 **)(iVar5 + 8),uVar7);
    iVar5 = FUN_0000dacc(*(undefined4 *)(iVar5 + 8),local_418 + 1,0x3ff);
    goto LAB_0000cce8;
  case 5:
    memcpy(&local_48c,param_2 + 1,4);
    iVar5 = FUN_0000dc0c(param_2 + 5,param_3 + -5,auStack_460);
    uVar6 = DAT_0000d0c8 /* "invalid request" */;
    if (((iVar5 < 0) || (iVar5 = FUN_0000be28(param_1,local_48c), uVar6 = DAT_0000d0cc /* "invalid channel id" */, iVar5 == 0))
       || (iVar4 = FUN_0000bbf8(iVar5,auStack_460), uVar6 = DAT_0000d0c4 /* "operation failed" */, iVar4 < 0)) break;
    FUN_0000d4bc(auStack_460);
    local_418[0] = 6;
    memcpy(local_418 + 1,*(void **)(iVar5 + 8),4);
    iVar5 = FUN_0000dacc(*(undefined4 *)(iVar5 + 8),auStack_413,0x3fb);
LAB_0000cce8:
    uVar6 = DAT_0000d0b8 /* "internal error" */;
    if (-1 < iVar5) {
      FUN_0000ca9c(param_1,local_418);
      return;
    }
    break;
  case 7:
    memcpy(&local_490,param_2 + 1,4);
    iVar5 = FUN_0000be28(param_1,local_490);
    uVar6 = DAT_0000d0cc /* "invalid channel id" */;
    if (iVar5 == 0) break;
    if (param_2[5] == '\0') {
      FUN_0000c87c();
      if (0 < *(int *)(iVar5 + 0x24)) {
        pcVar9 = *(code **)(**(int **)(iVar5 + 0x10) + 0x24);
        if (pcVar9 != (code *)0x0) {
          (*pcVar9)(*(int **)(iVar5 + 0x10),*(undefined4 *)(iVar5 + 0xc),0);
        }
        *(undefined4 *)(iVar5 + 0x24) = 0;
      }
    }
    else {
      if (param_2[5] == '\x02') {
        piVar3 = *(int **)(iVar5 + 0x10);
        uVar6 = DAT_0000d0d0 /* "no format" */;
        if (piVar3 == (int *)0x0) break;
        if (*(code **)(*piVar3 + 0x24) == (code *)0x0) {
          iVar4 = -1;
        }
        else {
          iVar4 = (**(code **)(*piVar3 + 0x24))(piVar3,*(undefined4 *)(iVar5 + 0xc),1);
        }
        uVar6 = DAT_0000d0c4 /* "operation failed" */;
        if (iVar4 < 0) break;
        *(undefined4 *)(iVar5 + 0x24) = 1;
      }
      FUN_0000c57c(iVar5);
    }
    uVar7 = 8;
    goto LAB_0000ced4;
  case 9:
    memcpy(&local_494,param_2 + 1,4);
    iVar5 = FUN_0000be28(param_1,local_494);
    uVar6 = DAT_0000d0cc /* "invalid channel id" */;
    if (iVar5 != 0) {
      FUN_0000b92c();
      uVar7 = 10;
      goto LAB_0000ced4;
    }
    break;
  case 0xb:
    local_474[0] = param_2[1];
    memcpy(auStack_468,param_2 + 2,2);
    local_464 = param_2 + 4;
    iVar5 = FUN_0000b7d0(param_1,local_474);
    uVar6 = DAT_0000d0d4 /* "request event not support" */;
    if (-1 < iVar5) {
      uVar7 = 0xc;
      goto LAB_0000ced4;
    }
    break;
  case 0xd:
    local_488[0] = param_2[1];
    memcpy(auStack_480,param_2 + 2,4);
    memcpy(auStack_47c,param_2 + 6,2);
    local_478 = param_2 + 8;
    uVar12 = FUN_0000b714(param_1,local_488);
    uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
    bVar11 = (int)(int *)uVar12 < 0;
    piVar2 = (int *)uVar12;
    if (!bVar11) {
      uVar7 = 0xe;
      piVar2 = param_1;
    }
    goto LAB_0000d040;
  case 0xf:
    pbVar10 = param_2 + 1;
    __n = (uint)*pbVar10;
    memcpy(local_418,param_2 + 2,__n);
    local_418[__n] = 0;
    bVar1 = pbVar10[__n + 1];
    memcpy(auStack_318,pbVar10 + __n + 2,(uint)bVar1);
    auStack_318[bVar1] = 0;
    uVar12 = FUN_0000b3d0(param_1,local_418,auStack_318);
    uVar7 = (undefined4)((ulonglong)uVar12 >> 0x20);
    bVar11 = (int)(int *)uVar12 < 0;
    piVar2 = (int *)uVar12;
    if (!bVar11) {
      uVar7 = 0x10;
      piVar2 = param_1;
    }
LAB_0000d040:
    uVar6 = DAT_0000d0d8 /* "process request failed" */;
    if (!bVar11) {
LAB_0000ced4:
      FUN_0000cbe8(piVar2,uVar7);
      return;
    }
  }
  FUN_0000cb44(param_1,uVar6);
  return;
}


