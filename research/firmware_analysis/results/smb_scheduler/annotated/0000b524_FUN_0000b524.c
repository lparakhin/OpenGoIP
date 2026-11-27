/* 0000b524 FUN_0000b524 */

void FUN_0000b524(uint *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = param_1[1];
  FUN_0001f944(0,DAT_0000b9f8 /* "group_mission_expiry2" */,DAT_0000b9fc /* "group.c" */,0x5a,DAT_0000b9f4 /* "group%d mission expiry!" */,*param_1);
  FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,DAT_0000ba00 /* "scheduler sleep" */);
  thunk_FUN_00023bac(param_1[2]);
  if ((char)param_1[10] == '\x01') {
    FUN_0000e928(param_1);
  }
  if (*(char *)((int)param_1 + 0x1d) == '\0') {
    for (iVar2 = FUN_0001f16c(*(undefined4 *)(uVar7 + 8)); iVar2 != 0; iVar2 = FUN_0001f17c(iVar2))
    {
      piVar3 = (int *)FUN_0001f184(iVar2);
      if ((*param_1 == (piVar3[10] & 0xffffU)) && (iVar6 = piVar3[0x17], iVar6 != 0)) {
        FUN_00019d68(piVar3,0x29,0,0,1);
        if (*(char *)((int)piVar3 + 0x2f) == '\x14') {
          FUN_000106d0(*(undefined4 *)(uVar7 + 0x14),piVar3[9],*(undefined1 *)((int)piVar3 + 0x2e),
                       0x1e);
          FUN_000106d0(*(undefined4 *)(uVar7 + 0x14),piVar3[9],*(undefined1 *)((int)piVar3 + 0x2e),
                       0x14);
          FUN_000103d4(*(undefined4 *)(*piVar3 + 0x14),piVar3[10] & 0xffff,
                       *(undefined4 *)(iVar6 + 0x24),piVar3[9],DAT_0000ba08 /* "channel unbind" */);
          FUN_000103d4(*(undefined4 *)(*piVar3 + 0x14),piVar3[10] & 0xffff,0,piVar3[9],DAT_0000ba0c /* "operator " */)
          ;
          FUN_000103d4(*(undefined4 *)(*piVar3 + 0x14),piVar3[10] & 0xffff,0,piVar3[9],DAT_0000ba10 /* "CSQ 0 " */)
          ;
          if (*DAT_0000ba14 != 0) {
            FUN_00011b58(*(undefined4 *)(iVar6 + 0x24),0);
          }
          piVar3[0x1c] = 0x1e;
          *(undefined4 *)(iVar6 + 0x5c) = 0;
          piVar3[0x17] = 0;
          *(undefined1 *)((int)piVar3 + 0x2f) = 0x14;
          FUN_0001f944(0,DAT_0000b9f8 /* "group_mission_expiry2" */,DAT_0000b9fc /* "group.c" */,0xa1,DAT_0000ba24 /* "cli %d mission exp!" */,piVar3[9]);
        }
        else {
          FUN_00023df8(piVar3[5],0xffffffff);
        }
      }
    }
  }
  else {
    for (iVar2 = FUN_0001f16c(*(undefined4 *)(uVar7 + 8)); iVar2 != 0; iVar2 = FUN_0001f17c(iVar2))
    {
      piVar3 = (int *)FUN_0001f184(iVar2);
      if (*param_1 == (piVar3[10] & 0xffffU)) {
        iVar6 = piVar3[0x17];
        if (iVar6 == 0) {
          piVar3[0x18] = 0;
          piVar3[0x19] = 0;
        }
        else {
          lVar4 = random();
          iVar5 = FUN_000246a8(lVar4,0x3c);
          if (0x3c < iVar5) {
            iVar5 = 0x1e;
          }
          piVar3[0x1a] = (param_1[8] + iVar5) * 1000;
          FUN_0001f944(0,DAT_0000b9f8 /* "group_mission_expiry2" */,DAT_0000b9fc /* "group.c" */,0x69,DAT_0000ba04 /* "module %d sleep_int=%d" */,piVar3[9],piVar3[0x1a]);
          piVar3[0x1b] = param_1[9] * 1000;
          *(int *)piVar3[7] = piVar3[0x1a];
          FUN_00019d68(piVar3,0x29,0,0,1);
          if (*(char *)((int)piVar3 + 0x2f) == '\x14') {
            FUN_000106d0(*(undefined4 *)(uVar7 + 0x14),piVar3[9],*(undefined1 *)((int)piVar3 + 0x2e)
                         ,0x1e);
            FUN_000106d0(*(undefined4 *)(uVar7 + 0x14),piVar3[9],*(undefined1 *)((int)piVar3 + 0x2e)
                         ,0x14);
            FUN_000103d4(*(undefined4 *)(*piVar3 + 0x14),piVar3[10] & 0xffff,
                         *(undefined4 *)(iVar6 + 0x24),piVar3[9],DAT_0000ba08 /* "channel unbind" */);
            FUN_000103d4(*(undefined4 *)(*piVar3 + 0x14),piVar3[10] & 0xffff,0,piVar3[9],
                         DAT_0000ba0c /* "operator " */);
            FUN_000103d4(*(undefined4 *)(*piVar3 + 0x14),piVar3[10] & 0xffff,0,piVar3[9],
                         DAT_0000ba10 /* "CSQ 0 " */);
            if (*DAT_0000ba14 != 0) {
              FUN_00011b58(*(undefined4 *)(iVar6 + 0x24),0);
            }
            piVar3[0x1c] = 0x1e;
            *(undefined1 *)((int)piVar3 + 0x2f) = 0x14;
            piVar3[0x19] = param_2;
            FUN_00023df8(piVar3[7],0xffffffff);
            *(int *)(iVar6 + 100) = param_2;
            FUN_000103d4(*(undefined4 *)(*piVar3 + 0x14),piVar3[10] & 0xffff,
                         *(undefined4 *)(iVar6 + 0x24),0,DAT_0000ba18 /* "SIM sleep 1 " */);
            iVar5 = DAT_0000ba1c;
            if (((int)param_1[0xd] < (int)param_1[0xc]) &&
               (iVar5 = DAT_0000ba20, DAT_0000ba20 < piVar3[0x1b])) {
              iVar5 = piVar3[0x1b] + -60000;
            }
            **(int **)(iVar6 + 0x1c) = iVar5;
            FUN_00023df8(*(undefined4 *)(iVar6 + 0x1c),0xffffffff);
            uVar1 = DAT_0000ba24 /* "cli %d mission exp!" */;
            *(undefined4 *)(iVar6 + 0x5c) = 0;
            piVar3[0x17] = 0;
            FUN_0001f944(0,DAT_0000b9f8 /* "group_mission_expiry2" */,DAT_0000b9fc /* "group.c" */,0x81,uVar1,piVar3[9]);
          }
          else {
            FUN_00023df8(piVar3[4],0xffffffff);
          }
        }
      }
    }
  }
  if (((char)param_1[10] == '\0') && (*(undefined1 *)((int)param_1 + 0x1d) = 1, param_1[9] != 0)) {
    FUN_00023df8(param_1[2],0xffffffff);
    FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,DAT_0000ba28 /* "scheduler start crycle mode" */);
  }
  return;
}


