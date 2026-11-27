/* 0000f7ac FUN_0000f7ac */

void FUN_0000f7ac(undefined4 *param_1,int *param_2,size_t param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  ssize_t sVar6;
  int extraout_r3;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined1 auStack_44 [16];
  undefined1 auStack_34 [16];
  
  if (*param_2 != DAT_0000fe78) {
    return;
  }
  *DAT_0000fe7c = 0;
  piVar9 = param_2 + 2;
  cVar1 = (char)param_2[1];
  if (cVar1 == '\x03') {
    FUN_0000d4d8(*param_1,(short)*piVar9,*(undefined1 *)((int)param_2 + 10),param_2[3],param_2[4],
                 param_2 + 5);
    sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
    bVar12 = sVar6 < 0;
    if (bVar12) {
      sVar6 = 0;
    }
  }
  else if (cVar1 == 'Q') {
    FUN_0000e7e4(*param_1,(short)*piVar9,*(undefined1 *)((int)param_2 + 10),param_2[3]);
    sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
    bVar12 = sVar6 < 0;
    if (bVar12) {
      sVar6 = 0;
    }
  }
  else if (cVar1 == '\x01') {
    iVar10 = *piVar9;
    iVar4 = param_2[3];
    uVar3 = *(undefined2 *)((int)param_2 + 0xe);
    iVar5 = param_2[4];
    uVar2 = *(undefined1 *)((int)param_2 + 0x12);
    memset(auStack_34,0,0x10);
    memcpy(auStack_34,param_2 + 5,0xf);
    iVar11 = param_2[9];
    iVar8 = param_2[10];
    iVar7 = extraout_r3;
    if (-1 < iVar11) {
      iVar7 = iVar11 * 0xf;
    }
    if (-1 < iVar11) {
      iVar11 = iVar7 << 2;
    }
    if (iVar8 < 1) {
      iVar8 = 1;
    }
    FUN_00009c10(*param_1,iVar10,(short)iVar4,uVar3,0,(char)iVar5,auStack_34,uVar2,iVar11,iVar8,
                 (int)(char)param_2[0xb],(int)*(char *)((int)param_2 + 0x2d),
                 (int)*(char *)((int)param_2 + 0x2e),(int)*(char *)((int)param_2 + 0x2f),
                 param_2 + 0xc);
    sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
    bVar12 = sVar6 < 0;
    if (bVar12) {
      sVar6 = 0;
    }
  }
  else if (cVar1 == '\x02') {
    FUN_000100b8(param_1,*piVar9,*(undefined1 *)((int)param_2 + 0xe));
    sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
    bVar12 = sVar6 < 0;
    if (bVar12) {
      sVar6 = 0;
    }
  }
  else if (cVar1 == '(') {
    FUN_00009fe4(*param_1,*piVar9,(char)param_2[3],0);
    sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
    bVar12 = sVar6 < 0;
    if (bVar12) {
      sVar6 = 0;
    }
  }
  else if (cVar1 == ')') {
    FUN_00009fe4(*param_1,*piVar9,(char)param_2[3],1);
    sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
    bVar12 = sVar6 < 0;
    if (bVar12) {
      sVar6 = 0;
    }
  }
  else if (cVar1 == '2') {
    FUN_00011c98(*param_1,*piVar9,param_2[3]);
    sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
    bVar12 = sVar6 < 0;
    if (bVar12) {
      sVar6 = 0;
    }
  }
  else {
    if (cVar1 == '\x06') {
      FUN_00010960();
      return;
    }
    if (cVar1 == '\a') {
      FUN_00010a50(param_1,*piVar9,(char)param_2[3]);
      sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      bVar12 = sVar6 < 0;
      if (bVar12) {
        sVar6 = 0;
      }
    }
    else if (cVar1 == '\b') {
      FUN_00010b20(param_1,*piVar9);
      sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      bVar12 = sVar6 < 0;
      if (bVar12) {
        sVar6 = 0;
      }
    }
    else if (cVar1 == 'G') {
      FUN_0000a0b0(*param_1,*piVar9,(char)param_2[3]);
      sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      bVar12 = sVar6 < 0;
      if (bVar12) {
        sVar6 = 0;
      }
    }
    else if (cVar1 == 'I') {
      FUN_0000a160(*param_1,*piVar9);
      sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      bVar12 = sVar6 < 0;
      if (bVar12) {
        sVar6 = 0;
      }
    }
    else if (cVar1 == 'P') {
      FUN_0000fea0(*param_1,*piVar9,param_2 + 3);
      sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      bVar12 = sVar6 < 0;
      if (bVar12) {
        sVar6 = 0;
      }
    }
    else if (cVar1 == 'Z') {
      sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      bVar12 = sVar6 < 0;
      if (bVar12) {
        sVar6 = 0;
      }
    }
    else if (cVar1 == 'J') {
      FUN_0000a4f0(*param_1,*piVar9,(char)param_2[3]);
      sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      bVar12 = sVar6 < 0;
      if (bVar12) {
        sVar6 = 0;
      }
    }
    else {
      if (cVar1 != 'K') {
        if (cVar1 != -0x7d) {
          return;
        }
        FUN_00016d48(*param_1,param_2[3],param_2 + 5,param_2[4]);
        sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
        if (-1 < sVar6) {
          return;
        }
        sVar6 = 0;
        goto LAB_0000fe64;
      }
      memset(auStack_44,0,0x10);
      iVar11 = *piVar9;
      memcpy(auStack_44,param_2 + 3,0xf);
      FUN_0000a5e4(*param_1,iVar11,auStack_44,param_2 + 7);
      sVar6 = sendto(param_1[1],param_2,param_3,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
      bVar12 = sVar6 < 0;
      if (bVar12) {
        sVar6 = 0;
      }
    }
  }
  if (!bVar12) {
    return;
  }
LAB_0000fe64:
  FUN_0001f944(sVar6);
  return;
}


