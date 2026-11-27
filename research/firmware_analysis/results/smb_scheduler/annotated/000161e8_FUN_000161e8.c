/* 000161e8 FUN_000161e8 */

void FUN_000161e8(int *param_1,byte *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  ssize_t sVar3;
  int iVar4;
  int iVar5;
  size_t __n;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 local_124;
  size_t local_120;
  undefined1 local_11c;
  undefined1 local_11b;
  char acStack_118 [4];
  undefined1 auStack_114 [240];
  
  memset(&local_124,0,0x100);
  bVar1 = param_1 == (int *)0x0 || param_2 == (byte *)0x0;
  if ((param_1 != (int *)0x0 && param_2 != (byte *)0x0) && (iVar6 = param_1[0x17], iVar6 != 0)) {
    if (*DAT_0001646c != 0) {
      uVar2 = FUN_0001cd40();
      snprintf(DAT_00016470,0x20,DAT_00016474 /* "S%d_BAL_T" */,*(uint *)(iVar6 + 0x2c) & 0xffff);
      FUN_00023748(DAT_00016470,uVar2);
    }
    iVar6 = *(int *)(param_2 + 0x20);
    if (*(int *)(param_2 + 0x20) == 0) {
      iVar6 = DAT_00016478;
    }
    iVar4 = *(int *)(param_2 + 4);
    if (*(int *)(param_2 + 4) == 0) {
      iVar4 = DAT_00016478;
    }
    iVar5 = *(int *)(param_2 + 8);
    if (*(int *)(param_2 + 8) == 0) {
      iVar5 = DAT_00016478;
    }
    iVar7 = *(int *)(param_2 + 0xc);
    if (*(int *)(param_2 + 0xc) == 0) {
      iVar7 = DAT_00016478;
    }
    iVar8 = *(int *)(param_2 + 0x10);
    if (*(int *)(param_2 + 0x10) == 0) {
      iVar8 = DAT_00016478;
    }
    iVar9 = *(int *)(param_2 + 0x14);
    if (*(int *)(param_2 + 0x14) == 0) {
      iVar9 = DAT_00016478;
    }
    iVar10 = *(int *)(param_2 + 0x18);
    if (*(int *)(param_2 + 0x18) == 0) {
      iVar10 = DAT_00016478;
    }
    iVar11 = *(int *)(param_2 + 0x1c);
    if (*(int *)(param_2 + 0x1c) == 0) {
      iVar11 = DAT_00016478;
    }
    local_120 = param_1[9];
    local_124 = DAT_0001647c;
    local_11c = 0x66;
    local_11b = bVar1;
    iVar6 = snprintf(acStack_118,0xf4,DAT_00016480 /* "%d,%s,%s,%s,%s,%s,%s,%s,%s" */,(uint)*param_2,iVar4,iVar5,iVar7,iVar8,iVar9,
                     iVar10,iVar11,iVar6);
    __n = iVar6 + 0xc;
    if (param_1[0x16] != 0) {
      if (param_1[0xd] == 1) {
        __n = iVar6 + 0x10;
        memmove(&local_11c,&local_120,iVar6 + 8);
        local_120 = __n;
        auStack_114[iVar6] = bVar1;
      }
      FUN_00022bac(&local_124,__n,param_1[0x16]);
    }
    iVar6 = *param_1;
    if (param_1[0xd] == 1) {
      sVar3 = send(param_1[0xe],&local_124,__n,0x40);
      if (sVar3 < 0) {
        FUN_0001fa50(0,DAT_00016484 /* "balance_check" */,DAT_00016488 /* "svr.c" */,0x234);
        if (param_1[8] != 0) {
          FUN_00023df8(param_1[8],0xffffffff);
        }
      }
      else {
        param_1[0x1d] = 0;
      }
    }
    else {
      sVar3 = sendto(param_1[0xe],&local_124,__n,0x40,(sockaddr *)(param_1 + 0xf),param_1[0x13]);
      if (sVar3 < 0) {
        FUN_0001fa50(0,DAT_00016484 /* "balance_check" */,DAT_00016488 /* "svr.c" */,0x23c);
        iVar4 = *(int *)(iVar6 + 0x20) + -1;
        *(int *)(iVar6 + 0x20) = iVar4;
        if (iVar4 < 1) {
          FUN_0001c2ec(iVar6,param_1);
        }
      }
      else {
        *(undefined4 *)(iVar6 + 0x20) = 0x32;
      }
    }
  }
  return;
}


