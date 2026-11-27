/* 0000b0ec FUN_0000b0ec */

undefined4 FUN_0000b0ec(int param_1,uint param_2)

{
  size_t sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char acStack_94 [128];
  
  if (param_2 == 0x80000000) {
    param_2 = 0;
  }
  switch(param_2 & 0xff) {
  case 0:
    if (*(int *)(param_1 + 0x178) == 0) {
      iVar3 = 0xff;
    }
    else {
      iVar3 = 0x74;
    }
    goto LAB_0000b220;
  case 1:
    uVar5 = *(undefined4 *)(param_1 + 0x9c);
    uVar2 = 0x56;
    iVar3 = 0x42;
    uVar4 = DAT_0000b2c8 /* "channel %d gen dial tone" */;
    break;
  case 2:
    uVar5 = *(undefined4 *)(param_1 + 0x9c);
    uVar2 = 0x5a;
    iVar3 = 0x46;
    uVar4 = DAT_0000b2d4 /* "channel %d gen wait tone (return)" */;
    break;
  case 3:
    uVar5 = *(undefined4 *)(param_1 + 0x9c);
    uVar2 = 0x5e;
    iVar3 = 0x48;
    uVar4 = DAT_0000b2d8 /* "channel %d gen busy tone" */;
    break;
  default:
    FUN_0003e1e4(0,DAT_0000b2cc /* "gen_tone" */,DAT_0000b2d0 /* "audio.c" */,0x6a,DAT_0000b2e4 /* "Unknown tone value %08x" */,param_2);
    return 0xffffffff;
  case 5:
    uVar5 = *(undefined4 *)(param_1 + 0x9c);
    uVar2 = 0x66;
    iVar3 = 0x75;
    uVar4 = DAT_0000b2e0 /* "channel %d gen indication tone" */;
    break;
  case 7:
    uVar5 = *(undefined4 *)(param_1 + 0x9c);
    uVar2 = 0x62;
    iVar3 = 0x53;
    uVar4 = DAT_0000b2dc /* "channel %d gen error tone" */;
  }
  FUN_0003e1e4(0,DAT_0000b2cc /* "gen_tone" */,DAT_0000b2d0 /* "audio.c" */,uVar2,uVar4,uVar5);
LAB_0000b220:
  memset(acStack_94,0,0x80);
  if (iVar3 == 0xff) {
    sprintf(acStack_94,DAT_0000b2e8 /* "tone %d stop" */,*(undefined4 *)(param_1 + 0x9c));
  }
  else {
    uVar4 = DAT_0000b2f0 /* "remote" */;
    if ((iVar3 != 0x74) && (uVar4 = DAT_0000b2f4 /* "local" */, (int)param_2 < 0)) {
      uVar4 = DAT_0000b2f0 /* "remote" */;
    }
    sprintf(acStack_94,DAT_0000b2ec /* "tone %d %d %s" */,*(undefined4 *)(param_1 + 0x9c),iVar3,uVar4);
    *(uint *)(param_1 + 0x178) = param_2 & 0x80000000;
  }
  sVar1 = strlen(acStack_94);
  FUN_0000afac(param_1,acStack_94,sVar1);
  *(uint *)(param_1 + 0x94) = param_2;
  *(undefined4 *)(param_1 + 0x174) = 0;
  return 0;
}


