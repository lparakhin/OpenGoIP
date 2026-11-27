/* 0000d4d8 FUN_0000d4d8 */

uint * FUN_0000d4d8(uint *param_1,uint param_2,undefined1 param_3,uint param_4,uint param_5,
                   int param_6)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_lr;
  
  param_2 = param_2 & 0xffff;
  FUN_0001f944(0,DAT_0000d558 /* "group_schedule_update" */,DAT_0000d55c /* "group.c" */,DAT_0000d560,DAT_0000d554 /* "group scheduler update: gid=%d sch_type=%d work_int=%d sleep_int=%d %s" */,param_2,param_3,param_4,param_5
               ,param_6);
  if (param_2 == 0) {
    return param_1;
  }
  puVar3 = *(uint **)(DAT_0000c0e4 + param_2 * 4);
  if ((puVar3 == (uint *)0x0) || (*puVar3 != param_2)) {
    iVar2 = FUN_0000ba84(param_1,param_3,param_2,param_4,param_5,param_6,0,unaff_r4,unaff_r5,
                         unaff_r6,unaff_r7,unaff_r8,unaff_lr);
    if (iVar2 != 0) {
      FUN_0000b490(param_2,iVar2);
    }
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3[8] = param_5;
    *(undefined1 *)(puVar3 + 10) = param_3;
    puVar3[9] = param_4;
    thunk_FUN_00023bac(puVar3[4]);
    FUN_0000bec8(param_1,param_2);
    if ((char)puVar3[10] == '\0') {
      uVar1 = puVar3[3];
      *(undefined1 *)((int)puVar3 + 0x1d) = 1;
      *(uint *)puVar3[2] = param_4 * 1000;
      if (uVar1 != 0) {
        thunk_FUN_00023bac();
      }
      if (puVar3[5] != 0) {
        thunk_FUN_00023bac();
      }
      FUN_0000b524(puVar3,0);
    }
    else {
      if (param_6 != 0) {
        FUN_0000be1c(puVar3,param_6);
      }
      if (puVar3[3] == 0) {
        uVar1 = FUN_00023da0(DAT_0000c0e8,puVar3,DAT_0000c0ec,DAT_0000c0f0 /* "activing_group" */);
        puVar3[3] = uVar1;
      }
      else {
        thunk_FUN_00023bac();
      }
      if (puVar3[5] == 0) {
        uVar1 = FUN_00023da0(DAT_0000c0f4,puVar3,DAT_0000c0f8,DAT_0000c0fc /* "group_sch_check" */);
        puVar3[5] = uVar1;
      }
      else {
        thunk_FUN_00023bac();
      }
      FUN_00023df8(puVar3[5],0xffffffff);
      FUN_0000b524(puVar3,0);
      if (*(char *)((int)puVar3 + 0x1d) == '\0') {
        return puVar3;
      }
    }
    FUN_00012a0c(puVar3[1]);
  }
  return puVar3;
}


